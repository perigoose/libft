#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	unsigned int	i;

	if (!s || !f)
		return ;
	i = 0;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}

/*
void	alt_case(unsigned int i, char *c)
{
	if (i % 2 == 0)
		*c = ft_toupper(*c);
	else
		*c = ft_tolower(*c);
}

int	main(int argc, char **argv)
{
	(void)argc;
	printf("Before: \"%s\"\n", argv[1]);
	ft_striteri(argv[1], alt_case);
	printf("After: \"%s\"\n", argv[1]);

	return (0);
}
*/
