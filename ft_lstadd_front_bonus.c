#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}

/*
int	main(void)
{
	t_list	*list;
	t_list	*node1;
	t_list	*node2;
	char	sep[41] = "----------------------------------------";

	list = NULL;

	node1 = ft_lstnew("Element 1");

	printf("\n\033[1;33mCreating a 1st node...\033[0m\n\n");
	printf("node1->content: \"%s\"\n", (char *)node1->content);
	printf("node1->next: %p\n", (void *)node1->next);
	printf("%s\n", sep);

	ft_lstadd_front(&list, node1);

	printf("\n\033[1;33mAdding first node to front of the list...\033[0m\n\n");
	printf("list->content: \"%s\"\n", (char *)list->content);
	printf("list->next: %p\n", (void *)list->next);
	printf("%s\n", sep);

	node2 = ft_lstnew("Element 2");

	printf("\n\033[1;33mCreating a 2nd node...\033[0m\n\n");
	printf("node2->content: \"%s\"\n", (char *)node2->content);
	printf("node2->next: %p\n", (void *)node2->next);
	printf("%s\n", sep);

	ft_lstadd_front(&list, node2);

	printf("\n\033[1;33mPutting node2 in 1st pos. in list...\033[0m\n\n");
	printf("list->content: \"%s\"\n", (char *)list->content);
	printf("list->next: %p\n", (void *)list->next);
	printf("list->next->content: \"%s\"\n", (char *)list->next->content);
	printf("list->next->next: %p\n\n", (void *)list->next->next);

	while (list)
	{
		t_list *tmp = list;
		list = list->next;
		free(tmp);
	}

	return (0);
}
*/
