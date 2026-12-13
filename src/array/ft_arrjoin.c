#include "libft.h"

// Concatenate two NULL-terminated string arrays into a new one (deep copy)
char** ft_arrjoin(char** arr1, char** arr2) {
    char** new;
    char** ptr;

    new = ft_calloc(ft_arrlen(arr1) + ft_arrlen(arr2) + 1, sizeof(char*));
    if (!new) {
        return NULL;
    }
    ptr = new;
    while (arr1 && *arr1) {
        *ptr = ft_strdup(*arr1++);
        if (!*ptr++) {
            ft_arrfree(new);
            return NULL;
        }
    }
    while (arr2 && *arr2) {
        *ptr = ft_strdup(*arr2++);
        if (!*ptr++) {
            ft_arrfree(new);
            return NULL;
        }
    }
    return new;
}
