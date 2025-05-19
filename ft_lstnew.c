#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*new_node;

	new_node = malloc(sizeof(t_list));
	if (!new_node)
		return (NULL);
	new_node->content = content;
	new_node->next = NULL;
	return (new_node);
}

/*
int	main(void)
{
	t_list	*node1;

	node1 = ft_lstnew("Hello");

	if (node1 == NULL)
	{
		printf("Error when creating node1\n");
		return (1);
	}

	printf("node1->content: %s\n", (char *)node1->content);
	printf("node1->next: %p\n", (void *)node1->next);

	free(node1);
	return (0);
}
*/
