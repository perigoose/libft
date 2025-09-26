#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "libft_original.h"
# include <stdarg.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_flags
{
	int		minus;
	int		zero;
	int		plus;
	int		space;
	int		hash;
	int		width;
	int		dot;
	int		precision;
	char	spec;
}	t_flags;

// Core functions
int		ft_printf(const char *format, ...);
int		process_format(const char **format, va_list ap);
void	parse_flags(t_flags *flags, const char **format);

// Utils
int		print_repeated_char(char c, int len);
int		print_hex_pfx(int uppercase);
char	*ft_utoa_base(unsigned long n, int base, int uppercase);

// Print functions
int		print_char(const t_flags *flags, va_list ap);
int		print_hex(const t_flags *flags, va_list ap);
int		print_int(const t_flags *flags, va_list ap);
int		print_pointer(const t_flags *flags, va_list ap);
int		print_string(const t_flags *flags, va_list ap);
int		print_unsigned(const t_flags *flags, va_list ap);

#endif
