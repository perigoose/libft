#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next)
		lst = lst->next;
	return (lst);
}

/*
int main(void)
{
	t_list *list = NULL;
	t_list *node1, *node2, *node3;
	t_list *last;

	// Empty list
	last = ft_lstlast(list);
	printf("Last element of empty list: %p\n", (void *)last);

	// Adding elements
	node1 = ft_lstnew("One");
	ft_lstadd_front(&list, node1);\
	last = ft_lstlast(list);
	printf("Last element of list with 1 node: %s\n", (char *)last->content);

	node2 = ft_lstnew("Two");
	ft_lstadd_front(&list, node2);
	last = ft_lstlast(list);
	printf("Last element of list with 2 nodes: %s\n", (char *)last->content);

	node3 = ft_lstnew("Three");
	ft_lstadd_front(&list, node3);
	last = ft_lstlast(list);
	printf("Last element of list with 3 nodes: %s\n", (char *)last->content);

	// Proper memory cleanup
	free(node3);
	free(node2);
	free(node1);

	return (0);
}
*/
