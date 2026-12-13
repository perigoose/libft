#include <stdlib.h>

#include "libft.h"

static size_t cnt_words(const char* s, char c) {
    size_t cnt;

    cnt = 0;
    while (*s) {
        while (*s == c) {
            s++;
        }
        if (*s) {
            cnt++;
        }
        while (*s && *s != c) {
            s++;
        }
    }
    return cnt;
}

static char* get_next_word(const char** s, char c) {
    char* word;
    size_t len;

    while (**s == c) {
        (*s)++;
    }
    len = 0;
    while ((*s)[len] && (*s)[len] != c) {
        len++;
    }
    word = ft_substr(*s, 0, len);
    *s += len;
    return word;
}

static void free_split(char** res, size_t size) {
    while (size--) {
        free(res[size]);
    }
    free(res);
}

char** ft_split(const char* s, char c) {
    char** res;
    size_t words;
    size_t i;

    if (!s) {
        return NULL;
    }
    words = cnt_words(s, c);
    res = malloc(sizeof(char*) * (words + 1));
    if (!res) {
        return NULL;
    }
    i = 0;
    while (i < words) {
        res[i] = get_next_word(&s, c);
        if (!res[i]) {
            free_split(res, i);
            return NULL;
        }
        i++;
    }
    res[words] = NULL;
    return res;
}
