#include "libft.h"

char* ft_strrchr(const char* s, int c) {
    char* last;

    last = NULL;
    while (*s) {
        if ((unsigned char)*s == (unsigned char)c) {
            last = (char*)s;
        }
        s++;
    }
    if (*s == c) {
        last = ((char*)s);
    }
    return last;
}
