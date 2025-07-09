#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
}

/*
void	del_content(void *content)
{
	(void)content;
}

int main(void)
{
	// Create a linked list with 3 nodes
	t_list *list = ft_lstnew("First");
	t_list *middle = ft_lstnew("Middle");
	t_list *last = ft_lstnew("Last");

	list->next = middle;
	middle->next = last;

	printf("\033[1;33mBefore deletion - List contents:\033[0m\n");
	t_list *current = list;
	while (current)
	{
		printf("%s -> ", (char *)current->content);
		current = current->next;
	}
	printf("%p\n\n", current);

	// Store middle->next to reconnect list
	t_list *next_node = middle->next;

	// Delete middle node
	printf("\033[1;31mDeleting middle node...\033[0m\n\n");
	ft_lstdelone(middle, del_content);

	// Reconnect list
	list->next = next_node;

	// Show list after deletion
	printf("\033[1;33mAfter deletion - List contents:\033[0m\n");
	current = list;
	while (current)
	{
		printf("%s -> ", (char *)current->content);
		current = current->next;
	}
	printf("%p\n", current);

	// Clean up remaining nodes
	free(list);
	free(last);

	return (0);
}
*/
