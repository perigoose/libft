#include <stdlib.h>

#include "libft.h"

void ft_arrfree(char** arr) {
    char** tmp;

    if (!arr) {
        return;
    }
    tmp = arr;
    while (*arr) {
        free(*arr++);
    }
    free(tmp);
}
