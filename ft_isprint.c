#include "libft.h"

int	ft_isprint(int c)
{
	return (c >= 32 && c <= 126);
}

#include <stdio.h>
#include <stdlib.h>
int main(int argc, char **argv)
{
	(void)argc;
	printf("%d\n", ft_isprint(atoi(argv[1])));
	return (1);
}
