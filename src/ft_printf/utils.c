#include "ft_printf_internal.h"

int	print_repeated_char(int fd, char c, int len)
{
	int	count;

	count = 0;
	while (len--)
		count += write(fd, &c, 1);
	return (count);
}

int	print_hex_pfx(int fd, int uppercase)
{
	int	count;

	count = 0;
	if (uppercase)
		count += write(fd, "0X", 2);
	else
		count += write(fd, "0x", 2);
	return (count);
}

static int	get_n_len_in_base(unsigned long n, int base)
{
	int	len;

	if (n == 0)
		return (1);
	len = 0;
	while (n != 0)
	{
		n /= base;
		len++;
	}
	return (len);
}

char	*ft_utoa_base(unsigned long n, int base, int uppercase)
{
	char	*res;
	int		len;
	char	*base_chars;

	len = get_n_len_in_base(n, base);
	res = malloc(len + 1);
	if (!res)
		return (NULL);
	res[len--] = '\0';
	base_chars = "0123456789abcdef";
	if (uppercase)
		base_chars = "0123456789ABCDEF";
	if (n == 0)
		res[0] = '0';
	while (n > 0)
	{
		res[len--] = base_chars[n % base];
		n /= base;
	}
	return (res);
}
