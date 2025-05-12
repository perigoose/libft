#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		c -= 32;
	return (c);
}

/*
int	main(int argc, char **argv)
{
	(void)argc;
	printf("%c\n", ft_toupper(argv[1][0]));
	return (0);
}
*/
