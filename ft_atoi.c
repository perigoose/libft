#include "libft.h"

int	ft_atoi(const char *nptr)
{
	long	nb;
	int		sign;

	while (*nptr == ' ' || (*nptr >= 9 && *nptr <= 13))
		nptr++;
	sign = 1;
	if (*nptr == '-' || *nptr == '+')
	{
		if (*nptr == '-')
			sign = -1;
		nptr++;
	}
	nb = 0;
	while (*nptr >= '0' && *nptr <= '9')
		nb = nb * 10 + (*nptr++ - '0');
	return ((int)(sign * nb));
}

/*
int	main(int argc, char **argv)
{
	(void)argc;
	printf("atoi:   %d\n", atoi(argv[1]));
	printf("ftatoi: %d\n", ft_atoi(argv[1]));
	return (0);
}
*/
