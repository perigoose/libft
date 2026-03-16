#include "ft_printf_internal.h"

static char	*handle_null_string(char *s, int *is_null)
{
	if (!s)
	{
		*is_null = 1;
		return ("(null)");
	}
	*is_null = 0;
	return (s);
}

// flags: -.wp
int	print_string(const t_flags *flags, va_list *ap)
{
	char	*s;
	int		print_len;
	int		pad_len;
	int		is_null;
	int		count;

	s = va_arg(*ap, char *);
	s = handle_null_string(s, &is_null);
	print_len = ft_strlen(s);
	if (flags->dot && flags->precision < print_len)
		print_len = flags->precision;
	if (is_null && flags->dot && flags->precision < 6)
		print_len = 0;
	pad_len = flags->width - print_len;
	count = 0;
	if (!flags->minus && pad_len > 0)
		count += print_repeated_char(flags->fd, ' ', pad_len);
	count += write(flags->fd, s, print_len);
	if (flags->minus && pad_len > 0)
		count += print_repeated_char(flags->fd, ' ', pad_len);
	return (count);
}
