#include <stdlib.h>

#include "libft.h"

static int get_nb_len(int n) {
    int len;

    len = 0;
    if (n <= 0) {
        len = 1;
    }
    while (n != 0) {
        n /= 10;
        len++;
    }
    return len;
}

char* ft_itoa(int n) {
    char* res;
    int len;
    long nb;

    len = get_nb_len(n);
    res = malloc(len + 1);
    if (!res) {
        return NULL;
    }
    res[len--] = '\0';
    nb = n;
    if (nb == 0) {
        res[0] = '0';
    }
    if (nb < 0) {
        res[0] = '-';
        nb = -nb;
    }
    while (nb > 0) {
        res[len--] = (char)(nb % 10 + '0');
        nb /= 10;
    }
    return res;
}
