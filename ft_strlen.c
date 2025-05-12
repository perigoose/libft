#include "libft.h"

size_t	ft_strlen(const char *s)
{
	size_t	len;

	len = 0;
	while (s[len])
		len++;
	return (len);
}

/*
int	main(int argc, char **argv)
{
	if (argc == 2)
	{
		printf("%zu\n", ft_strlen(argv[1]));
	}
	return (0);
}
*/
