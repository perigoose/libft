#include "../../include/ft_printf.h"

// flags: -wp
int	print_char(const t_flags *flags, va_list ap)
{
	char	c;
	int		pad_len;
	int		count;

	c = va_arg(ap, int);
	pad_len = 0;
	if (flags->width > 1)
		pad_len = flags->width - 1;
	count = 0;
	if (!flags->minus)
		count += print_repeated_char(' ', pad_len);
	count += write(1, &c, 1);
	if (flags->minus)
		count += print_repeated_char(' ', pad_len);
	return (count);
}
