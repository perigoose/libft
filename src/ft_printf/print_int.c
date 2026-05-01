#include "ft_printf_internal.h"

static char	*convert_int_to_string(int n, const t_flags *flags, char *sign)
{
	char	*s_n;

	if (n < 0)
	{
		if (n == -2147483648)
			s_n = ft_strdup("2147483648");
		else
			s_n = ft_itoa(-n);
		*sign = '-';
	}
	else
	{
		if (n == 0 && flags->dot && !flags->precision)
			s_n = ft_strdup("");
		else
			s_n = ft_itoa(n);
		if (flags->plus)
			*sign = '+';
		else if (flags->space)
			*sign = ' ';
	}
	return (s_n);
}

static int	left(const t_flags *flags, char *s_n, int n_len, char sign)
{
	int	cnt;
	int	pre_len;
	int	pad_len;

	cnt = 0;
	pre_len = 0;
	if (flags->precision > n_len)
		pre_len = flags->precision - n_len;
	pad_len = flags->width - n_len - pre_len - !!sign;
	if (sign)
		cnt += write(flags->fd, &sign, 1);
	cnt += print_repeated_char(flags->fd, '0', pre_len);
	cnt += write(flags->fd, s_n, n_len);
	if (pad_len > 0)
		cnt += print_repeated_char(flags->fd, ' ', pad_len);
	return (cnt);
}

static int	right_pre(const t_flags *flags, char *s_n, int n_len, char sign)
{
	int	cnt;
	int	pre_len;
	int	pad_len;

	cnt = 0;
	pre_len = 0;
	if (flags->precision > n_len)
		pre_len = flags->precision - n_len;
	pad_len = flags->width - n_len - pre_len - !!sign;
	if (pad_len > 0)
		cnt += print_repeated_char(flags->fd, ' ', pad_len);
	if (sign)
		cnt += write(flags->fd, &sign, 1);
	cnt += print_repeated_char(flags->fd, '0', pre_len);
	cnt += write(flags->fd, s_n, n_len);
	return (cnt);
}

static int	right_nopre(const t_flags *flags, char *s_n, int n_len, char sign)
{
	int	cnt;
	int	pad_len;

	cnt = 0;
	pad_len = flags->width - n_len - !!sign;
	if (flags->zero)
	{
		if (sign)
			cnt += write(flags->fd, &sign, 1);
		if (pad_len > 0)
			cnt += print_repeated_char(flags->fd, '0', pad_len);
	}
	else
	{
		if (pad_len > 0)
			cnt += print_repeated_char(flags->fd, ' ', pad_len);
		if (sign)
			cnt += write(flags->fd, &sign, 1);
	}
	cnt += write(flags->fd, s_n, n_len);
	return (cnt);
}

// flags: -0+ .wp
int	print_int(const t_flags *flags, va_list *ap)
{
	int		n;
	char	*s_n;
	char	sign;
	int		n_len;
	int		cnt;

	sign = 0;
	n = va_arg(*ap, int);
	s_n = convert_int_to_string(n, flags, &sign);
	if (!s_n)
		return (-1);
	n_len = ft_strlen(s_n);
	cnt = 0;
	if (flags->minus)
		cnt += left(flags, s_n, n_len, sign);
	else
	{
		if (flags->dot)
			cnt += right_pre(flags, s_n, n_len, sign);
		else
			cnt += right_nopre(flags, s_n, n_len, sign);
	}
	free(s_n);
	return (cnt);
}
