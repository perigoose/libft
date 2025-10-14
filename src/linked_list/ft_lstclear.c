#include "libft.h"

/*
Deletes and frees the given node and all its successors (using `del` and free).
Finally, sets the pointer to the given node to NULL.
*/

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*next;

	if (!lst || !del)
		return ;
	while (*lst)
	{
		next = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = next;
	}
}
