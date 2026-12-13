#include <stdlib.h>
#include <unistd.h>

#include "libft.h"

// GNL_BUF_SIZE must be smaller than 8 MB (stack size limit).
//   Fix -> use the heap
// Can't read files containing '\0' characters.
//   Fix -> manipulate bytes, not strings

static char* gnl_strjoinfree(char* s1, const char* s2) {
    char* res;
    char* start_res;
    char* start_s1;

    if (!s1) {
        return ft_strdup(s2);
    }
    res = malloc(ft_strlen(s1) + ft_strlen(s2) + 1);
    if (!res) {
        return NULL;
    }
    start_res = res;
    start_s1 = s1;
    while (*s1) {
        *res++ = *s1++;
    }
    while (*s2) {
        *res++ = *s2++;
    }
    *res = '\0';
    free(start_s1);
    return start_res;
}

static char* accumulate_data(int fd, char* data) {
    char buf[GNL_BUF_SIZE + 1];
    ssize_t bytes;
    char* tmp;

    bytes = read(fd, buf, GNL_BUF_SIZE);
    while (bytes > 0) {
        buf[bytes] = '\0';
        tmp = gnl_strjoinfree(data, buf);
        if (!tmp) {
            free(data);
            return NULL;
        }
        data = tmp;
        if (ft_isinset('\n', buf)) {
            return data;
        }
        bytes = read(fd, buf, GNL_BUF_SIZE);
    }
    if (bytes < 0) {
        free(data);
        return NULL;
    }
    return data;
}

static char* extract_line(char** data) {
    char* line;
    char* tmp;
    size_t len;
    size_t i;

    len = 0;
    while ((*data)[len] && (*data)[len] != '\n') {
        len++;
    }
    if ((*data)[len] == '\n') {
        len++;
    }
    line = malloc(len + 1);
    if (!line) {
        return NULL;
    }
    i = -1;
    while (++i < len) {
        line[i] = (*data)[i];
    }
    line[len] = '\0';
    tmp = ft_strdup(*data + len);
    if (!tmp) {
        free(line);
        return NULL;
    }
    free(*data);
    *data = tmp;
    return line;
}

static void free_static_buffers(char** data) {
    int i;

    i = 0;
    while (i < GNL_MAX_FD) {
        free(data[i]);
        data[i] = NULL;
        i++;
    }
}

char* get_next_line(int fd) {
    static char* data[GNL_MAX_FD];
    char* tmp;
    char* line;

    // A negative fd frees every buffer (call it before exiting)
    if (fd < 0) {
        free_static_buffers(data);
        return NULL;
    }
    if (fd >= GNL_MAX_FD) {
        return NULL;
    }
    tmp = accumulate_data(fd, data[fd]);
    if (!tmp || !*tmp) {
        free(data[fd]);
        data[fd] = NULL;
        return NULL;
    }
    data[fd] = tmp;
    line = extract_line(&data[fd]);
    if (!line) {
        free(data[fd]);
        data[fd] = NULL;
        return NULL;
    }
    return line;
}
