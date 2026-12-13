#include <unistd.h>

#include "ft_printf_internal.h"
#include "libft.h"

// %[-0+ #wp][width][.precision]specifier
//
// - -> align left (cpsdiux)
// 0 -> 0s instead of ' ' for padding, only w/ left padding (diux)
// + -> sign in front of positive nb (di)
//	 -> space in front of positive nb (di)
// # -> 0x in front of hex (x)
// w -> width of padding (cpsdiux)
// . -> precision: can only shorten str OR lenghten nb with zeros (sdiux)
//
// c | -w
// p | -w
// s | -.wp
// d | -0+ .wp
// i | -0+ .wp
// u | -0.wp
// x | -0#.wp
// % | ignores all flags
//
// - cancels 0
// + cancels ' '
// . cancels 0

int ft_vdprintf(int fd, const char* format, va_list* ap) {
    ssize_t tmp;
    ssize_t cnt;

    if (!format) {
        return -1;
    }
    cnt = 0;
    while (*format) {
        if (*format == '%') {
            tmp = process_format(fd, &format, ap);
        } else {
            tmp = write(fd, format++, 1);
        }
        if (tmp == -1) {
            return -1;
        }
        cnt += tmp;
    }
    return (int)cnt;
}

int ft_printf(const char* format, ...) {
    va_list ap;
    int cnt;

    va_start(ap, format);
    cnt = ft_vdprintf(1, format, &ap);
    va_end(ap);
    return cnt;
}

int ft_dprintf(int fd, const char* format, ...) {
    va_list ap;
    int cnt;

    va_start(ap, format);
    cnt = ft_vdprintf(fd, format, &ap);
    va_end(ap);
    return cnt;
}
