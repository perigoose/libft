#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*sub;
	size_t	s_len;

	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	if (start >= s_len)
		return (ft_strdup(""));
	if (len > s_len - start)
		len = s_len - start;
	sub = malloc(len + 1);
	if (!sub)
		return (NULL);
	ft_memcpy(sub, s + start, len);
	sub[len] = '\0';
	return (sub);
}

/*
int	main(int argc, char **argv)
{
	char	*sub;

	(void)argc;
	sub = ft_substr(argv[1], atoi(argv[2]), atoi(argv[3]));
	printf("\"%s\"\n", sub);
	return (0);
}
*/
