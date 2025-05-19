#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	len;
	char	*dup;

	len = ft_strlen(s);
	dup = malloc(len + 1);
	if (!dup)
		return (NULL);
	ft_memcpy(dup, s, len + 1);
	return (dup);
}

/*
int	main(int argc, char **argv)
{
	char *dup1;
	char *dup2;

	(void)argc;
	dup1 = strdup(argv[1]);
	dup2 = ft_strdup(argv[1]);

	printf("strdup:    \"%s\"\n", dup1);
	printf("ft_strdup: \"%s\"\n", dup2);

	free(dup1);
	free(dup2);
	return (0);
}
*/
