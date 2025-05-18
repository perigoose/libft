#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	src_len;

	src_len = ft_strlen(src);
	if (size == 0)
		return (src_len);
	i = 0;
	while (src[i] && i < size - 1)
	{
		dst[i] = src [i];
		i++;
	}
	dst[i] = '\0';
	return (src_len);
}

/*
int	main(int argc, char **argv)
{
	char	dest1[20];
	char	dest2[20];
	size_t	ret1;
	size_t	ret2;

	(void)argc;
	ft_bzero(dest1, sizeof(dest1));
	ft_bzero(dest2, sizeof(dest2));
	ret1 = strlcpy(dest1, argv[1], atoi(argv[2]));
	ret2 = ft_strlcpy(dest2, argv[1], atoi(argv[2]));

	printf("strlcpy: \"%s\" (ret: %zu)\n", dest1, ret1);
	printf("ft_strlcpy: \"%s\" (ret: %zu)\n", dest2, ret2);

	return (0);
}
*/
