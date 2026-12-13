#include <stdlib.h>

#include "libft.h"

char* ft_strmapi(const char* s, char (*f)(unsigned int, char)) {
    char* res;
    size_t len;

    if (!s || !f) {
        return NULL;
    }
    len = ft_strlen(s);
    res = malloc(len + 1);
    if (!res) {
        return NULL;
    }
    res[len] = '\0';
    while (len--) {
        res[len] = f(len, s[len]);
    }
    return res;
}
