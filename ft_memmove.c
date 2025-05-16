#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*s;
	unsigned char	*d;

	s = (unsigned char *)src;
	d = (unsigned char *)dest;
	if (dest == src)
		return (dest);
	if (d < s || s + n <= d)
	{
		while (n--)
			*d++ = *s++;
	}
	else
	{
		d += n - 1;
		s += n - 1;
		while (n--)
			*d-- = *s--;
	}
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

	memmove(b1, argv[1], atoi(argv[2]));
	ft_memmove(b2, argv[1], atoi(argv[2]));
	printf("memmove: %s\n", b1);
	printf("ft_memmove: %s\n", b2);
}
*/
