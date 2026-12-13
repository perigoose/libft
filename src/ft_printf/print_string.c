#include <unistd.h>

#include "ft_printf_internal.h"
#include "libft.h"

static char* handle_null_string(char* s, int* is_null) {
    if (!s) {
        *is_null = 1;
        return "(null)";
    }
    *is_null = 0;
    return s;
}

// flags: -.wp
ssize_t print_string(const flags_t* flg, va_list* ap) {
    char* s;
    int print_len;
    int pad_len;
    int is_null;
    ssize_t cnt;

    s = va_arg(*ap, char*);
    s = handle_null_string(s, &is_null);
    print_len = (int)ft_strlen(s);
    if (flg->dot && flg->precision < print_len) {
        print_len = flg->precision;
    }
    if (is_null && flg->dot && flg->precision < 6) {
        print_len = 0;
    }
    pad_len = flg->width - print_len;
    cnt = 0;
    if (!flg->minus && pad_len > 0) {
        cnt += print_repeated_char(flg->fd, ' ', pad_len);
    }
    cnt += write(flg->fd, s, print_len);
    if (flg->minus && pad_len > 0) {
        cnt += print_repeated_char(flg->fd, ' ', pad_len);
    }
    return cnt;
}
