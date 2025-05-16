#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*s;
	unsigned char	*d;

	s = (unsigned char *)src;
	d = (unsigned char *)dest;
	while (n--)
		*d++ = *s++;
	return (dest);
}

/*
int	main(int argc, char **argv)
{
	char	b1[100];
	char	b2[100];

	(void)argc;
	ft_bzero(b1, 100);
	ft_bzero(b2, 100);

	memcpy(b1, argv[1], atoi(argv[2]));
	ft_memcpy(b2, argv[1], atoi(argv[2]));
	printf("memcpy: %s\n", b1);
	printf("ft_memcpy: %s\n", b2);
}
*/
