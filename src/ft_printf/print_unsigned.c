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
	int	cnt;
	int	pre_len;
	int	pad_len;

	cnt = 0;
	pre_len = 0;
	if (flags->precision > n_len)
		pre_len = flags->precision - n_len;
	pad_len = flags->width - n_len - pre_len;
	cnt += print_repeated_char(flags->fd, '0', pre_len);
	cnt += write(flags->fd, s_n, n_len);
	if (pad_len > 0)
		cnt += print_repeated_char(flags->fd, ' ', pad_len);
	return (cnt);
}

static int	right_pre(const t_flags *flags, char *s_n, int n_len)
{
	int	cnt;
	int	pre_len;
	int	pad_len;

	cnt = 0;
	pre_len = 0;
	if (flags->precision > n_len)
		pre_len = flags->precision - n_len;
	pad_len = flags->width - n_len - pre_len;
	if (pad_len > 0)
		cnt += print_repeated_char(flags->fd, ' ', pad_len);
	cnt += print_repeated_char(flags->fd, '0', pre_len);
	cnt += write(flags->fd, s_n, n_len);
	return (cnt);
}

static int	right_nopre(const t_flags *flags, char *s_n, int n_len)
{
	int	cnt;
	int	pad_len;

	cnt = 0;
	pad_len = flags->width - n_len;
	if (pad_len > 0)
	{
		if (flags->zero)
			cnt += print_repeated_char(flags->fd, '0', pad_len);
		else
			cnt += print_repeated_char(flags->fd, ' ', pad_len);
	}
	cnt += write(flags->fd, s_n, n_len);
	return (cnt);
}

// flags: -0.wp (int without + and space)
int	print_unsigned(const t_flags *flags, va_list *ap)
{
	unsigned int	n;
	char			*s_n;
	int				n_len;
	int				cnt;

	n = va_arg(*ap, unsigned int);
	s_n = convert_unsigned_to_string(n, flags);
	if (!s_n)
		return (-1);
	n_len = ft_strlen(s_n);
	cnt = 0;
	if (flags->minus)
		cnt += left(flags, s_n, n_len);
	else
	{
		if (flags->dot)
			cnt += right_pre(flags, s_n, n_len);
		else
			cnt += right_nopre(flags, s_n, n_len);
	}
	free(s_n);
	return (cnt);
}
