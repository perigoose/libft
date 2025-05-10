#include "libft.h"

int	ft_isdigit(int c)
{
	return (c >= '0' && c <= '9');
}

/*
#include <stdio.h>
int	main(int argc, char **argv)
{
	(void)argc;
	printf("%d", ft_isdigit(argv[1][0]));
	return (0);
}
*/
