#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*ptr;

	if (!nmemb || !size)
		return (malloc(0));
	if (nmemb > (SIZE_MAX / size))
		return (NULL);
	ptr = malloc(nmemb * size);
	if (!ptr)
		return (NULL);
	ft_bzero(ptr, nmemb * size);
	return (ptr);
}

/*
int	main(int argc, char **argv)
{
	int	*arr1;
	int	*arr2;
	int	n;
	int	i;

	(void)argc;
	n = atoi(argv[1]);

	arr1 = calloc(n, sizeof(int));
	arr2 = ft_calloc(n, sizeof(int));

	printf("calloc:    ");
	for (i = 0; i < n; i++)
		printf("%d ", arr1[i]);
	printf("\n");

	printf("ft_calloc: ");
	for (i = 0; i < n; i++)
		printf("%d ", arr2[i]);
	printf("\n");

	free(arr1);
	free(arr2);
	return (0);
}
*/
