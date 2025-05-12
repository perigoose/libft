#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	unsigned char	uc;

	uc = (unsigned char) c;
	while (*s)
	{
		if (*s == uc)
			return ((char *)s);
		s++;
	}
	if (*s == uc)
		return ((char *) s);
	return (NULL);
}

// "A\xE9Z" 233


#include <string.h>
int	main(int argc, char **argv)
{
	char *result_orig = strchr(argv[1], argv[2][0]);
	char *ft_result = ft_strchr(argv[1], argv[2][0]);

	(void)argc;
	printf("strchr: %s (%p)\n", result_orig, result_orig);
	printf("ft_strchr: %s (%p)\n", ft_result, ft_result);

	return (0);
}

/*
#include <string.h>
int main(void)
{
	char str[] = "ABC\xE9XYZ"; // ABCéXYZ
	char *result_orig = strchr(str, 233);
	char *ft_result = ft_strchr(str, 233);
    
	printf("Chaîne testée: ");
	for (int i = 0; str[i]; i++)
	    printf("%d ", (unsigned char)str[i]);
	printf("\n\n");
 
	printf("strchr: %s (%p)\n", result_orig, result_orig);
	printf("ft_strchr: %s (%p)\n", ft_result, ft_result);
 
	return (0);
}
*/

/*
#include <string.h>
int main(void)
{
    char str[] = "ABCDEF";
    
    char *result_orig = strchr(str, 0);
    char *ft_result = ft_strchr(str, 0);
    
    printf("strchr(0): %p\n", result_orig);
    printf("ft_strchr(0): %p\n", ft_result);
    printf("&str[6]: %p\n", &str[6]); // Adresse du terminateur
    
	return (0);
}
*/
