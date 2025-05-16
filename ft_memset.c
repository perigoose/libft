#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*p;

	p = (unsigned char *)s;
	while (n--)
		*p++ = c;
	return (s);
}

/*
int main(void)
{
	char b1[50];
	char b2[50];


	// ======= Test 1: Basic case =======
	memset(b1, 'A', 10);
	ft_memset(b2, 'A', 10);

	printf("## A, 10 bytes\n");
	printf("memset:    %.*s\n", 10, b1);
	printf("ft_memset: %.*s\n", 10, b2);

	printf("ft_memcmp: ");
	if (ft_memcmp(b1, b2, 10) == 0)
		printf("PASS\n\n");
	else
		printf("FAIL\n\n");


	// ======= Test 2: n = 0 =======
	memset(b1, 'Y', (0));
	ft_memset(b2, 'Y', 0);

	printf("## Y, 0 bytes\n");
	printf("memset:    %.*s\n", 10, b1);
	printf("ft_memset: %.*s\n", 10, b2);

	printf("ft_memcmp: ");
	if (ft_memcmp(b1, b2, 10) == 0)
		printf("PASS\n\n");
	else
		printf("FAIL\n\n");


	// ======= Test 3: c > 255 =======
	memset(b1, 330, 5);
	ft_memset(b2, 330, 5);

	printf("## c = 300 (330 - 256 = 74 = 'J'), 5 bytes\n");
	printf("memset:    %.5s\n", b1);
	printf("ft_memset: %.5s\n", b2);

	printf("ft_memcmp: ");
	if (ft_memcmp(b1, b2, 5) == 0)
		printf("PASS\n\n");
	else
		printf("FAIL\n\n");


	// ======= Test 4: Unaligned memory =======
	char *unaligned1 = b1 + 1;
	char *unaligned2 = b2 + 1;

	memset(unaligned1, 'Z', 10);
	ft_memset(unaligned2, 'Z', 10);

	printf("## Test with unaligned memory, Z, 10 bytes \n");
	printf("memset:    %.10s\n", unaligned1);
	printf("ft_memset: %.10s\n", unaligned2);

	printf("ft_memcmp: ");
	if (ft_memcmp(unaligned1, unaligned2, 10) == 0)
		printf("PASS\n\n");
	else
		printf("FAIL\n\n");


	// ======= Test 5: Large n value =======
	size_t large_n = 1000000;
	char *large_buf1 = malloc(large_n);
	char *large_buf2 = malloc(large_n);

	printf("## Large value (Q, n = 1,000,000)\n");
	if (large_buf1 && large_buf2)
	{
		memset(large_buf1, 'Q', large_n);
		ft_memset(large_buf2, 'Q', large_n);
		printf("memset:    %.10s...\n", large_buf1);
		printf("ft_memset: %.10s...\n", large_buf2);
		if (ft_memcmp(large_buf1, large_buf2, large_n) == 0)
			printf("PASS\n\n");
		else
			printf("FAIL\n\n");
		free(large_buf1);
		free(large_buf2);
	}
	else
		printf("Large value test skipped (allocation failure)\n\n");

	// Test with c = 0 (NULL byte)
	printf("## \\0, 10 bytes\n");
	memset(b1, 0, 10);
	ft_memset(b2, 0, 10);
	if (ft_memcmp(b1, b2, 10) == 0)
		printf("PASS\n");
	else
		printf("FAIL\n");

	return (0);
}
*/
