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
    if ((unsigned char)c == '\0') {
        last = ((char*)s);
    }
    return last;
}
