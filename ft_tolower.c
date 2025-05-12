#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		c += 32;
	return (c);
}

/*
int	main(int argc, char **argv)
{
	(void)argc;
	printf("%c\n", ft_tolower(argv[1][0]));
	return (0);
}
*/
