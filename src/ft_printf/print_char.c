#include <unistd.h>

#include "ft_printf_internal.h"

// flags: -wp
ssize_t print_char(const flags_t* flg, va_list* ap) {
    char c;
    int pad_len;
    ssize_t cnt;

    c = va_arg(*ap, int);
    pad_len = 0;
    if (flg->width > 1) {
        pad_len = flg->width - 1;
    }
    cnt = 0;
    if (!flg->minus) {
        cnt += print_repeated_char(flg->fd, ' ', pad_len);
    }
    cnt += (int)write(flg->fd, &c, 1);
    if (flg->minus) {
        cnt += print_repeated_char(flg->fd, ' ', pad_len);
    }
    return cnt;
}
