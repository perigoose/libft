#include <stdlib.h>
#include <unistd.h>

#include "ft_printf_internal.h"
#include "libft.h"

static char* convert_int_to_string(int n, const flags_t* flg, char* sign) {
    char* s_n;

    if (n < 0) {
        if (n == -2147483648) {
            s_n = ft_strdup("2147483648");
        } else {
            s_n = ft_itoa(-n);
        }
        *sign = '-';
    } else {
        if (n == 0 && flg->dot && !flg->precision) {
            s_n = ft_strdup("");
        } else {
            s_n = ft_itoa(n);
        }
        if (flg->plus) {
            *sign = '+';
        } else if (flg->space) {
            *sign = ' ';
        }
    }
    return s_n;
}

static ssize_t left(const flags_t* flg, char* s_n, int n_len, char sign) {
    int pre_len;
    int pad_len;
    ssize_t cnt;

    pre_len = 0;
    if (flg->precision > n_len) {
        pre_len = flg->precision - n_len;
    }
    pad_len = flg->width - n_len - pre_len - !!sign;
    cnt = 0;
    if (sign) {
        cnt += write(flg->fd, &sign, 1);
    }
    cnt += print_repeated_char(flg->fd, '0', pre_len);
    cnt += write(flg->fd, s_n, n_len);
    if (pad_len > 0) {
        cnt += print_repeated_char(flg->fd, ' ', pad_len);
    }
    return cnt;
}

static ssize_t right_pre(const flags_t* flg, char* s_n, int n_len, char sign) {
    int pre_len;
    int pad_len;
    ssize_t cnt;

    pre_len = 0;
    if (flg->precision > n_len) {
        pre_len = flg->precision - n_len;
    }
    pad_len = flg->width - n_len - pre_len - !!sign;
    cnt = 0;
    if (pad_len > 0) {
        cnt += print_repeated_char(flg->fd, ' ', pad_len);
    }
    if (sign) {
        cnt += write(flg->fd, &sign, 1);
    }
    cnt += print_repeated_char(flg->fd, '0', pre_len);
    cnt += write(flg->fd, s_n, n_len);
    return cnt;
}

static ssize_t right_nopre(const flags_t* flg, char* s_n, int n_len, char sign) {
    int pad_len;
    ssize_t cnt;

    pad_len = flg->width - n_len - !!sign;
    cnt = 0;
    if (flg->zero) {
        if (sign) {
            cnt += write(flg->fd, &sign, 1);
        }
        if (pad_len > 0) {
            cnt += print_repeated_char(flg->fd, '0', pad_len);
        }
    } else {
        if (pad_len > 0) {
            cnt += print_repeated_char(flg->fd, ' ', pad_len);
        }
        if (sign) {
            cnt += write(flg->fd, &sign, 1);
        }
    }
    cnt += write(flg->fd, s_n, n_len);
    return cnt;
}

// flags: -0+ .wp
ssize_t print_int(const flags_t* flg, va_list* ap) {
    int n;
    char* s_n;
    char sign;
    int n_len;
    ssize_t cnt;

    sign = 0;
    n = va_arg(*ap, int);
    s_n = convert_int_to_string(n, flg, &sign);
    if (!s_n) {
        return -1;
    }
    n_len = (int)ft_strlen(s_n);
    cnt = 0;
    if (flg->minus) {
        cnt += left(flg, s_n, n_len, sign);
    } else {
        if (flg->dot) {
            cnt += right_pre(flg, s_n, n_len, sign);
        } else {
            cnt += right_nopre(flg, s_n, n_len, sign);
        }
    }
    free(s_n);
    return cnt;
}
