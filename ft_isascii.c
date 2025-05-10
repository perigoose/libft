#include "libft.h"

int	ft_isascii(int c)
{
	return (c >= 0 && c <= 127);
}

/*
#include <stdio.h>
int	main(int argc, char **argv)
{
	(void)argc;
	printf("%d\n", ft_isascii(argv[1][0]));
	return (1);
}
*/
