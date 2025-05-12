#include "libft.h"

int	ft_isprint(int c)
{
	return (c >= 32 && c <= 126);
}

/*
int	main(int argc, char **argv)
{
	(void)argc;
	printf("%d\n", ft_isprint(argv[1][0]));
	return (0);
}
*/
