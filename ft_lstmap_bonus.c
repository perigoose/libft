#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_node;
	void	*content;

	if (!lst || !f || !del)
		return (NULL);
	new_list = NULL;
	while (lst)
	{
		content = f(lst->content);
		new_node = ft_lstnew(content);
		if (!content || !new_node)
		{
			if (content)
				del(content);
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, new_node);
		lst = lst->next;
	}
	return (new_list);
}

/*
// Simplest mapping function - just returns the content
void *identity(void *content)
{
	return content;
}

// Empty delete function
void del_nothing(void *content)
{
	(void)content;
}

int main(void)
{
	// Create a tiny list with string literals
	t_list *list = ft_lstnew("one");
	list->next = ft_lstnew("two");

	// Map it
	t_list *new_list = ft_lstmap(list, identity, del_nothing);

	// Verify it worked
	printf("Original: %s -> %s\n",
		   (char*)list->content, (char*)list->next->content);
	printf("Mapped:   %s -> %s\n",
		   (char*)new_list->content, (char*)new_list->next->content);

	// Simple cleanup
	free(list->next);
	free(list);
	free(new_list->next);
	free(new_list);

	return (0);
}
*/
