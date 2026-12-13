#include <stdlib.h>
#include <unistd.h>

#include "ft_printf_internal.h"
#include "libft.h"

static char* convert_unsigned_to_hex(unsigned int n, const flags_t* flg) {
    char* s_n;

    if (n == 0 && flg->dot && !flg->precision) {
        s_n = ft_strdup("");
    } else {
        s_n = ft_utoa_base(n, 16, flg->spec == 'X');
    }
    return s_n;
}

static ssize_t left(const flags_t* flg, char* n, int n_len, int has_pfx) {
    int pre_len;
    int pad_len;
    ssize_t cnt;

    pre_len = 0;
    if (flg->precision > n_len) {
        pre_len = flg->precision - n_len;
    }
    pad_len = flg->width - n_len - pre_len - 2 * has_pfx;
    cnt = 0;
    if (has_pfx) {
        cnt += print_hex_pfx(flg->fd, flg->spec == 'X');
    }
    cnt += print_repeated_char(flg->fd, '0', pre_len);
    cnt += write(flg->fd, n, n_len);
    if (pad_len > 0) {
        cnt += print_repeated_char(flg->fd, ' ', pad_len);
    }
    return cnt;
}

static ssize_t right_pre(const flags_t* flg, char* n, int n_len, int has_pfx) {
    int pre_len;
    int pad_len;
    ssize_t cnt;

    pre_len = 0;
    if (flg->precision > n_len) {
        pre_len = flg->precision - n_len;
    }
    pad_len = flg->width - n_len - pre_len - 2 * has_pfx;
    cnt = 0;
    if (pad_len > 0) {
        cnt += print_repeated_char(flg->fd, ' ', pad_len);
    }
    if (has_pfx) {
        cnt += print_hex_pfx(flg->fd, flg->spec == 'X');
    }
    cnt += print_repeated_char(flg->fd, '0', pre_len);
    cnt += write(flg->fd, n, n_len);
    return cnt;
}

static ssize_t right_nopre(const flags_t* flg, char* n, int n_len, int has_pfx) {
    int pad_len;
    ssize_t cnt;

    pad_len = flg->width - n_len - 2 * has_pfx;
    cnt = 0;
    if (flg->zero) {
        if (has_pfx) {
            cnt += print_hex_pfx(flg->fd, flg->spec == 'X');
        }
        if (pad_len > 0) {
            cnt += print_repeated_char(flg->fd, '0', pad_len);
        }
    } else {
        if (pad_len > 0) {
            cnt += print_repeated_char(flg->fd, ' ', pad_len);
        }
        if (has_pfx) {
            cnt += print_hex_pfx(flg->fd, flg->spec == 'X');
        }
    }
    cnt += write(flg->fd, n, n_len);
    return cnt;
}

// flags: -0#.wp (unsigned + hash)
ssize_t print_hex(const flags_t* flg, va_list* ap) {
    unsigned int n;
    char* s_n;
    int n_len;
    int has_pfx;
    ssize_t cnt;

    n = va_arg(*ap, unsigned int);
    s_n = convert_unsigned_to_hex(n, flg);
    if (!s_n) {
        return -1;
    }
    n_len = (int)ft_strlen(s_n);
    has_pfx = flg->hash && n != 0;
    cnt = 0;
    if (flg->minus) {
        cnt += left(flg, s_n, n_len, has_pfx);
    } else {
        if (flg->dot) {
            cnt += right_pre(flg, s_n, n_len, has_pfx);
        } else {
            cnt += right_nopre(flg, s_n, n_len, has_pfx);
        }
    }
    free(s_n);
    return cnt;
}
