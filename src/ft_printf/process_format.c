#include <unistd.h>

#include "ft_printf_internal.h"

ssize_t process_format(int fd, const char** format, va_list* ap) {
    flags_t flg;

    parse_flags(&flg, format, fd);
    if (flg.spec == 'c') {
        return print_char(&flg, ap);
    }
    if (flg.spec == 's') {
        return print_string(&flg, ap);
    }
    if (flg.spec == 'd' || flg.spec == 'i') {
        return print_int(&flg, ap);
    }
    if (flg.spec == 'u') {
        return print_unsigned(&flg, ap);
    }
    if (flg.spec == 'x' || flg.spec == 'X') {
        return print_hex(&flg, ap);
    }
    if (flg.spec == 'p') {
        return print_pointer(&flg, ap);
    }
    if (flg.spec == '%') {
        return (int)write(fd, "%", 1);
    }
    return -1;
}
