#include <stdlib.h>

#include "libft.h"

char* ft_strjoinfree(char* s1, char* s2, free_mode_t mode) {
    char* res;

    res = ft_strjoin(s1, s2);
    if (mode & 1) {
        free(s1);
    }
    if (mode & 2) {
        free(s2);
    }
    return res;
}
