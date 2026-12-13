#include <stdlib.h>
#include <unistd.h>

#include "ft_printf_internal.h"

ssize_t print_repeated_char(int fd, char c, int len) {
    ssize_t cnt;

    cnt = 0;
    while (len--) {
        cnt += write(fd, &c, 1);
    }
    return cnt;
}

ssize_t print_hex_pfx(int fd, int uppercase) {
    ssize_t cnt;

    cnt = 0;
    if (uppercase) {
        cnt += write(fd, "0X", 2);
    } else {
        cnt += write(fd, "0x", 2);
    }
    return cnt;
}

static int get_n_len_in_base(unsigned long n, int base) {
    int len;

    if (n == 0) {
        return 1;
    }
    len = 0;
    while (n != 0) {
        n /= base;
        len++;
    }
    return len;
}

char* ft_utoa_base(unsigned long n, int base, int uppercase) {
    char* res;
    int len;
    char* base_chars;

    len = get_n_len_in_base(n, base);
    res = malloc(len + 1);
    if (!res) {
        return NULL;
    }
    res[len--] = '\0';
    base_chars = "0123456789abcdef";
    if (uppercase) {
        base_chars = "0123456789ABCDEF";
    }
    if (n == 0) {
        res[0] = '0';
    }
    while (n > 0) {
        res[len--] = base_chars[n % base];
        n /= base;
    }
    return res;
}
