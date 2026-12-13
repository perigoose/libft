#ifndef FT_PRINTF_INTERNAL_H
#define FT_PRINTF_INTERNAL_H

#include <stdarg.h>     // IWYU pragma: export
#include <sys/types.h>  // IWYU pragma: export

typedef struct flags {
    int fd;
    int minus;
    int zero;
    int plus;
    int space;
    int hash;
    int width;
    int dot;
    int precision;
    char spec;
} flags_t;

// Core functions
int ft_vdprintf(int fd, const char* format, va_list* ap);
ssize_t process_format(int fd, const char** format, va_list* ap);
void parse_flags(flags_t* flg, const char** format, int fd);

// Utils
ssize_t print_repeated_char(int fd, char c, int len);
ssize_t print_hex_pfx(int fd, int uppercase);
char* ft_utoa_base(unsigned long n, int base, int uppercase);

// Print functions
ssize_t print_char(const flags_t* flg, va_list* ap);
ssize_t print_hex(const flags_t* flg, va_list* ap);
ssize_t print_int(const flags_t* flg, va_list* ap);
ssize_t print_pointer(const flags_t* flg, va_list* ap);
ssize_t print_string(const flags_t* flg, va_list* ap);
ssize_t print_unsigned(const flags_t* flg, va_list* ap);

#endif
