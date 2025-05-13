#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	while (*s)
	{
		if ((unsigned char)*s == (unsigned char)c)
			return ((char *)s);
		s++;
	}
	if (*s == c)
		return ((char *) s);
	return (NULL);
}


/*
#include <string.h>
int	main(int argc, char **argv)
{
	char	*result_orig = strchr(argv[1], argv[2][0]);
	char	*ft_result = ft_strchr(argv[1], argv[2][0]);

	(void)argc;
	printf("strchr: %s (%p)\n", result_orig, result_orig);
	printf("ft_strchr: %s (%p)\n", ft_result, ft_result);

	return (0);
}
*/

/*
#include <string.h>
int	main(void)
{
	char	str[] = "AB\xE9" "CD"; // "ABéCD"
	int		c = 233;
	//int		c = 0;

	char	*result_orig = strchr(str, c);
	char	*ft_result = ft_strchr(str, c);
    
	printf("String tested: %s\n\n", str);
	printf("strchr for \"%c\": %s (%p)\n", c, result_orig, result_orig);
	printf("ft_strchr for \"%c\": %s (%p)\n", c, ft_result, ft_result);

	return (0);
}
*/
