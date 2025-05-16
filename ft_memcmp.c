#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*c1;
	const unsigned char	*c2;

	c1 = (unsigned char *)s1;
	c2 = (unsigned char *)s2;
	while (n--)
	{
		if (*c1 != *c2)
			return (*c1 - *c2);
		c1++;
		c2++;
	}
	return (0);
}

/*
int	main(int argc, char **argv)
{
	int	org = memcmp(argv[1], argv[2], atoi(argv[3]));
	int	ft = ft_memcmp(argv[1], argv[2], atoi(argv[3]));

	(void)argc;
	printf("memcmp: %d\nft_memcmp: %d", org, ft);			
	return (0);
}
*/
