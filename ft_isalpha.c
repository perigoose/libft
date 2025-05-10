#include "libft.h"

int	ft_isalpha(int c)
{
	return ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'));
}

/*
#include <stdio.h>
int	main(int argc, char **argv)
{
	(void)argc;
	printf("%d", ft_isalpha(argv[1][0]));
	return (0);
}
*/
