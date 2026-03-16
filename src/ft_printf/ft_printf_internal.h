#ifndef FT_PRINTF_INTERNAL_H
# define FT_PRINTF_INTERNAL_H

# include "libft.h"
# include <stdarg.h>

typedef struct s_flags
{
	int		fd;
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
int		ft_dprintf(int fd, const char *format, ...);
int		ft_vdprintf(int fd, const char *format, va_list *ap);
int		process_format(int fd, const char **format, va_list *ap);
void	parse_flags(t_flags *flags, const char **format, int fd);

// Utils
int		print_repeated_char(int fd, char c, int len);
int		print_hex_pfx(int fd, int uppercase);
char	*ft_utoa_base(unsigned long n, int base, int uppercase);

// Print functions
int		print_char(const t_flags *flags, va_list *ap);
int		print_hex(const t_flags *flags, va_list *ap);
int		print_int(const t_flags *flags, va_list *ap);
int		print_pointer(const t_flags *flags, va_list *ap);
int		print_string(const t_flags *flags, va_list *ap);
int		print_unsigned(const t_flags *flags, va_list *ap);

#endif
