#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (!lst || !new)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	last = ft_lstlast(*lst);
	last->next = new;
}

/*
int main(void)
{
	t_list *list = NULL;
	t_list *node1, *node2, *node3;
	t_list *current;

	// Creating nodes
	node1 = ft_lstnew("One");
	node2 = ft_lstnew("Two");
	node3 = ft_lstnew("Three");

	// Adding nodes to the back
	ft_lstadd_back(&list, node1);
	printf("\033[1;33mAfter adding first node:\033[0m\n");
	current = list;
	while (current)
	{
		printf("%s -> ", (char *)current->content);
		current = current->next;
	}
	printf("%p\n\n", current);

	ft_lstadd_back(&list, node2);
	printf("\033[1;33mAfter adding second node:\033[0m\n");
	current = list;
	while (current)
	{
		printf("%s -> ", (char *)current->content);
		current = current->next;
	}
	printf("%p\n\n", current);

	ft_lstadd_back(&list, node3);
	printf("\033[1;33mAfter adding third node:\033[0m\n");
	current = list;
	while (current)
	{
		printf("%s -> ", (char *)current->content);
		current = current->next;
	}
	printf("%p\n\n", current);

	// Cleanup
	free(node1);
	free(node2);
	free(node3);

	return (0);
}
*/
