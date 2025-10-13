#include "libft.h"

/*
Allocates memory and returns a new node.
The ’content’ member variable is initialized with the given parameter ’content’.
The variable ’next’ is initialized to NULL.
*/

t_list	*ft_lstnew(void *content)
{
	t_list	*node;

	node = malloc(sizeof(t_list));
	if (!node)
		return (NULL);
	node->content = content;
	node->next = NULL;
	return (node);
}
