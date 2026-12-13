#include "ft_printf_internal.h"
#include "libft.h"

static void init_flags(flags_t* flg, int fd) {
    ft_bzero(flg, sizeof(flags_t));
    flg->fd = fd;
    flg->precision = -1;
}

static void parse_symbols(flags_t* flg, const char** format) {
    while (ft_isinset(**format, "#+ -0")) {
        if (**format == '-') {
            flg->minus = 1;
        } else if (**format == '0') {
            flg->zero = 1;
        } else if (**format == '+') {
            flg->plus = 1;
        } else if (**format == ' ') {
            flg->space = 1;
        } else if (**format == '#') {
            flg->hash = 1;
        }
        (*format)++;
    }
    if (flg->minus) {
        flg->zero = 0;
    }
    if (flg->plus) {
        flg->space = 0;
    }
    if (flg->dot) {
        flg->zero = 0;
    }
}

static void parse_width(flags_t* flg, const char** format) {
    while (ft_isdigit(**format)) {
        flg->width = flg->width * 10 + **format - '0';
        (*format)++;
    }
}

static void parse_precision(flags_t* flg, const char** format) {
    if (**format == '.') {
        flg->dot = 1;
        (*format)++;
        flg->precision = 0;
        while (ft_isdigit(**format)) {
            flg->precision = flg->precision * 10 + **format - '0';
            (*format)++;
        }
    }
}

void parse_flags(flags_t* flg, const char** format, int fd) {
    init_flags(flg, fd);
    (*format)++;
    parse_symbols(flg, format);
    parse_width(flg, format);
    parse_precision(flg, format);
    flg->spec = **format;
    (*format)++;
}
