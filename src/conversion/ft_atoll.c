#include "libft.h"

long long	ft_atoll(char *s)
{
	long long	nb;
	int			sign;

	sign = 1;
	if (*s == '-' || *s == '+')
	{
		if (*s == '-')
			sign = -1;
		s++;
	}
	nb = 0;
	while (*s >= '0' && *s <= '9')
		nb = (nb * 10) + *s++ - '0';
	return (sign * nb);
}
