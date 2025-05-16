#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	ft_memset(s, '\0', n);
}

/*
int	main(void)
{
	char	b1[30];
	char	b2[30];

	bzero(b1, 30);
	ft_bzero(b2, 30);

	printf("ft_memcmp(b1, b2): ");
	if (ft_memcmp(b1, b2, 30) == 0)
		printf("PASS\n");
	else
		printf("FAIL\n");
}
*/
