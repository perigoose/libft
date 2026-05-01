#include "ft_printf_internal.h"

// flags: -wp
int	print_char(const t_flags *flags, va_list *ap)
{
	char	c;
	int		pad_len;
	int		cnt;

	c = va_arg(*ap, int);
	pad_len = 0;
	if (flags->width > 1)
		pad_len = flags->width - 1;
	cnt = 0;
	if (!flags->minus)
		cnt += print_repeated_char(flags->fd, ' ', pad_len);
	cnt += write(flags->fd, &c, 1);
	if (flags->minus)
		cnt += print_repeated_char(flags->fd, ' ', pad_len);
	return (cnt);
}
