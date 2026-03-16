#include "ft_printf_internal.h"

int	process_format(int fd, const char **format, va_list *ap)
{
	t_flags	flags;

	parse_flags(&flags, format, fd);
	if (flags.spec == 'c')
		return (print_char(&flags, ap));
	if (flags.spec == 's')
		return (print_string(&flags, ap));
	if (flags.spec == 'd' || flags.spec == 'i')
		return (print_int(&flags, ap));
	if (flags.spec == 'u')
		return (print_unsigned(&flags, ap));
	if (flags.spec == 'x' || flags.spec == 'X')
		return (print_hex(&flags, ap));
	if (flags.spec == 'p')
		return (print_pointer(&flags, ap));
	if (flags.spec == '%')
		return (write(fd, "%", 1));
	return (-1);
}
