#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*p;

	p = (const unsigned char *)s;
	while (n--)
	{
		if (*p == (unsigned char)c)
			return ((void *)p);
		p++;
	}
	return (NULL);
}

/*
int main(void)
{
	char	s[] = "Satr\0ape";
	char	c = 'p';
	size_t	n = 8;
	void	*p1;
	void	*p2;

	p1 = memchr(s, c, n);
	p2 = ft_memchr(s, c, n);
	printf("memchr: %p\nft_memchr: %p\n", p1, p2);
	
	
	//char	*s1 = (char *)p1;
	//char	*s2 = (char *)p2;
	//printf("p1: %c%c%c%c%c\n",
	//	s1[0], s1[1], s1[2], s1[3], s1[4]);
    //printf("p2: %c%c%c%c%c\n",
		s2[0], s2[1], s2[2], s2[3], s2[4]);
	
	return (0);
}
*/
