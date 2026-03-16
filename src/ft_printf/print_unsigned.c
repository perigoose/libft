#include "ft_printf_internal.h"

static char	*convert_unsigned_to_string(unsigned int n, const t_flags *flags)
{
	char	*s_n;

	if (n == 0 && flags->dot && !flags->precision)
		s_n = ft_strdup("");
	else
		s_n = ft_utoa_base((unsigned long)n, 10, 0);
	return (s_n);
}

static int	left(const t_flags *flags, char *s_n, int n_len)
{
	int	count;
	int	pre_len;
	int	pad_len;

	count = 0;
	pre_len = 0;
	if (flags->precision > n_len)
		pre_len = flags->precision - n_len;
	pad_len = flags->width - n_len - pre_len;
	count += print_repeated_char(flags->fd, '0', pre_len);
	count += write(flags->fd, s_n, n_len);
	if (pad_len > 0)
		count += print_repeated_char(flags->fd, ' ', pad_len);
	return (count);
}

static int	right_pre(const t_flags *flags, char *s_n, int n_len)
{
	int	count;
	int	pre_len;
	int	pad_len;

	count = 0;
	pre_len = 0;
	if (flags->precision > n_len)
		pre_len = flags->precision - n_len;
	pad_len = flags->width - n_len - pre_len;
	if (pad_len > 0)
		count += print_repeated_char(flags->fd, ' ', pad_len);
	count += print_repeated_char(flags->fd, '0', pre_len);
	count += write(flags->fd, s_n, n_len);
	return (count);
}

static int	right_nopre(const t_flags *flags, char *s_n, int n_len)
{
	int	count;
	int	pad_len;

	count = 0;
	pad_len = flags->width - n_len;
	if (pad_len > 0)
	{
		if (flags->zero)
			count += print_repeated_char(flags->fd, '0', pad_len);
		else
			count += print_repeated_char(flags->fd, ' ', pad_len);
	}
	count += write(flags->fd, s_n, n_len);
	return (count);
}

// flags: -0.wp (int without + and space)
int	print_unsigned(const t_flags *flags, va_list *ap)
{
	unsigned int	n;
	char			*s_n;
	int				n_len;
	int				count;

	n = va_arg(*ap, unsigned int);
	s_n = convert_unsigned_to_string(n, flags);
	if (!s_n)
		return (-1);
	n_len = ft_strlen(s_n);
	count = 0;
	if (flags->minus)
		count += left(flags, s_n, n_len);
	else
	{
		if (flags->dot)
			count += right_pre(flags, s_n, n_len);
		else
			count += right_nopre(flags, s_n, n_len);
	}
	free(s_n);
	return (count);
}
