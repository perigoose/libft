#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*current;
	t_list	*next;

	if (!lst || !del)
		return ;
	current = *lst;
	while (current)
	{
		next = current->next;
		ft_lstdelone(current, del);
		current = next;
	}
	*lst = NULL;
}

/*
void	del_content(void *content)
{
	(void)content;
}

int main(void)
{
	// Create a list with multiple nodes
	t_list	*list = ft_lstnew("First");
	ft_lstadd_back(&list, ft_lstnew("Second"));
	ft_lstadd_back(&list, ft_lstnew("Third"));

	// Print the list before clearing
	printf("\033[1;33mList before clearing:\033[0m\n");
	t_list	*current = list;
	while (current)
	{
		printf("%s -> ", (char *)current->content);
		current = current->next;
	}
	printf("%p\n", current);

	// Clear the list
	printf("\033[1;33mClearing list...\033[0m\n");
	ft_lstclear(&list, del_content);

	// Verify list is NULL
	printf("\033[1;33mList after clearing:\033[0m %s\n",
		(list == NULL) ? "NULL" : "Not NULL");

	// Try to access the list (should not crash if properly nullified)
	if (list)
		printf("This should not print\n");
	else
		printf("List is properly set to NULL\n");

	return (0);
}
*/
