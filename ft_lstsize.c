#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int	cnt;

	cnt = 0;
	while (lst)
	{
		cnt++;
		lst = lst->next;
	}
	return (cnt);
}

/*
int main(void)
{
	t_list *list = NULL;
	t_list *node1, *node2, *node3;

	// Empty list
	printf("Size of empty list: %d\n", ft_lstsize(list));

	// Adding elements
	node1 = ft_lstnew("One");
	ft_lstadd_front(&list, node1);
	printf("Size after 1 addition: %d\n", ft_lstsize(list));

	node2 = ft_lstnew("Two");
	ft_lstadd_front(&list, node2);
	printf("Size after 2 additions: %d\n", ft_lstsize(list));

	node3 = ft_lstnew("Three");
	ft_lstadd_front(&list, node3);
	printf("Size after 3 additions: %d\n", ft_lstsize(list));

	// Proper memory cleanup
	free(node3);
	free(node2);
	free(node1);

	return (0);
}
*/
