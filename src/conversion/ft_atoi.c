#include "libft.h"

int ft_atoi(const char* nptr) {
    long nb;
    int sign;

    while (*nptr == ' ' || (*nptr >= 9 && *nptr <= 13)) {
        nptr++;
    }
    sign = 1;
    if (*nptr == '-' || *nptr == '+') {
        if (*nptr == '-') {
            sign = -1;
        }
        nptr++;
    }
    nb = 0;
    while (*nptr >= '0' && *nptr <= '9') {
        nb = nb * 10 + *nptr++ - '0';
    }
    return (int)(sign * nb);
}
