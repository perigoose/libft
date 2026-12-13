#include "libft.h"

char* ft_strnstr(const char* haystack, const char* needle, size_t len) {
    size_t needle_len;
    size_t i;
    size_t j;

    if (!*needle) {
        return (char*)haystack;
    }
    needle_len = ft_strlen(needle);
    if (needle_len > len) {
        return NULL;
    }
    i = 0;
    while (haystack[i] && i <= len - needle_len) {
        j = 0;
        while (needle[j] && haystack[i + j] == needle[j]) {
            j++;
        }
        if (needle[j] == '\0') {
            return (char*)&haystack[i];
        }
        i++;
    }
    return NULL;
}
