#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	little_len;
	size_t	i;
	size_t	j;

	if (!*little)
		return ((char *)big);
	little_len = ft_strlen(little);
	if (little_len > len)
		return (NULL);
	i = 0;
	while (big[i] && i <= len - little_len)
	{
		j = 0;
		while (little[j] && big[i + j] == little[j])
			j++;
		if (little[j] == '\0')
			return ((char *)&big[i]);
		i++;
	}
	return (NULL);
}

/*
int main(int argc, char **argv)
{
	char	*res1;
	char	*res2;

	(void)argc;
	res1 = strnstr(argv[1], argv[2], atoi(argv[3]));
	res2 = ft_strnstr(argv[1], argv[2], atoi(argv[3]));

	printf("strnstr:    \"%s\"\n", res1);
	printf("ft_strnstr: \"%s\"\n", res2);

	return (0);
}
*/
