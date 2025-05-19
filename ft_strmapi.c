#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char	*result;
	size_t	len;

	if (!s || !f)
		return (NULL);
	len = ft_strlen(s);
	result = malloc(len + 1);
	if (!result)
		return (NULL);
	result[len] = '\0';
	while (len--)
		result[len] = f(len, s[len]);
	return (result);
}

/*
char	alt_case(unsigned int i, char c)
{
	if (i % 2 == 0)
		return (ft_toupper(c));
	else
		return (ft_tolower(c));
}

int	main(int argc, char **argv)
{
	char *res;

	(void)argc;
	res = ft_strmapi(argv[1], alt_case);
	printf("\"%s\"\n", res);

	return (0);
}
*/
