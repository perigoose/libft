#include "libft.h"

static int	get_nb_len(int n)
{
	int	len;

	len = 0;
	if (n <= 0)
		len = 1;
	while (n != 0)
	{
		n /= 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	char	*res;
	int		len;
	long	nb;

	len = get_nb_len(n);
	res = malloc(len + 1);
	if (!res)
		return (NULL);
	res[len--] = '\0';
	nb = n;
	if (nb == 0)
		res[0] = '0';
	if (nb < 0)
	{
		res[0] = '-';
		nb = -nb;
	}
	while (nb > 0)
	{
		res[len--] = (nb % 10) + '0';
		nb /= 10;
	}
	return (res);
}

/*
int	main(int argc, char **argv)
{
	char	*result;

	(void)argc;
	result = ft_itoa(atoi(argv[1]));
	printf("\"%s\"\n", result);

	return (0);
}
*/
