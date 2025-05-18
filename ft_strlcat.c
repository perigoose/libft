#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	dst_len;
	size_t	src_len;
	size_t	i;

	dst_len = 0;
	while (dst[dst_len] && dst_len < size)
		dst_len++;
	src_len = ft_strlen(src);
	if (dst_len == size)
		return (size + src_len);
	i = 0;
	while (src[i] && dst_len + i < size - 1)
	{
		dst[dst_len + i] = src[i];
		i++;
	}
	dst[dst_len + i] = '\0';
	return (dst_len + src_len);
}

/*
int	main(int argc, char **argv)
{
	char dest1[20] = "Hello";
	char dest2[20] = "Hello";
	size_t	ret1;
	size_t	ret2;

	(void)argc;
	ret1 = strlcat(dest1, argv[1], atoi(argv[2]));
	ret2 = strlcat(dest2, argv[1], atoi(argv[2]));

	printf("strlcat: \"%s\" (ret: %zu)\n", dest1, ret1);
	printf("ft_strlcat: \"%s\" (ret: %zu)\n", dest2, ret2);

	return (0);
}
*/
