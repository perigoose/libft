#include "ft_printf_internal.h"

static char	*convert_unsigned_to_hex(unsigned int n, const t_flags *flags)
{
	char	*s_n;

	if (n == 0 && flags->dot && !flags->precision)
		s_n = ft_strdup("");
	else
		s_n = ft_utoa_base(n, 16, flags->spec == 'X');
	return (s_n);
}

static int	left(const t_flags *flags, char *s_n, int n_len, int has_pfx)
{
	int	cnt;
	int	pre_len;
	int	pad_len;

	cnt = 0;
	pre_len = 0;
	if (flags->precision > n_len)
		pre_len = flags->precision - n_len;
	pad_len = flags->width - n_len - pre_len - 2 * has_pfx;
	if (has_pfx)
		cnt += print_hex_pfx(flags->fd, flags->spec == 'X');
	cnt += print_repeated_char(flags->fd, '0', pre_len);
	cnt += write(flags->fd, s_n, n_len);
	if (pad_len > 0)
		cnt += print_repeated_char(flags->fd, ' ', pad_len);
	return (cnt);
}

static int	right_pre(const t_flags *flags, char *s_n, int n_len, int has_pfx)
{
	int	cnt;
	int	pre_len;
	int	pad_len;

	cnt = 0;
	pre_len = 0;
	if (flags->precision > n_len)
		pre_len = flags->precision - n_len;
	pad_len = flags->width - n_len - pre_len - 2 * has_pfx;
	if (pad_len > 0)
		cnt += print_repeated_char(flags->fd, ' ', pad_len);
	if (has_pfx)
		cnt += print_hex_pfx(flags->fd, flags->spec == 'X');
	cnt += print_repeated_char(flags->fd, '0', pre_len);
	cnt += write(flags->fd, s_n, n_len);
	return (cnt);
}

static int	right_nopre(const t_flags *flags, char *s_n, int n_len, int has_pfx)
{
	int	cnt;
	int	pad_len;

	cnt = 0;
	pad_len = flags->width - n_len - 2 * has_pfx;
	if (flags->zero)
	{
		if (has_pfx)
			cnt += print_hex_pfx(flags->fd, flags->spec == 'X');
		if (pad_len > 0)
			cnt += print_repeated_char(flags->fd, '0', pad_len);
	}
	else
	{
		if (pad_len > 0)
			cnt += print_repeated_char(flags->fd, ' ', pad_len);
		if (has_pfx)
			cnt += print_hex_pfx(flags->fd, flags->spec == 'X');
	}
	cnt += write(flags->fd, s_n, n_len);
	return (cnt);
}

// flags: -0#.wp (unsigned + hash)
int	print_hex(const t_flags *flags, va_list *ap)
{
	unsigned int	n;
	char			*s_n;
	int				n_len;
	int				has_pfx;
	int				cnt;

	n = va_arg(*ap, unsigned int);
	s_n = convert_unsigned_to_hex(n, flags);
	if (!s_n)
		return (-1);
	n_len = ft_strlen(s_n);
	has_pfx = flags->hash && n != 0;
	cnt = 0;
	if (flags->minus)
		cnt += left(flags, s_n, n_len, has_pfx);
	else
	{
		if (flags->dot)
			cnt += right_pre(flags, s_n, n_len, has_pfx);
		else
			cnt += right_nopre(flags, s_n, n_len, has_pfx);
	}
	free(s_n);
	return (cnt);
}
