#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!lst || !f)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}

/*
void	print_content(void *content)
{
	printf("%s -> ", (char *)content);
}

void	to_upper(void *content)
{
	char	*str = (char *)content;
	int		i = 0;

	while (str[i])
	{
		str[i] = ft_toupper(str[i]);
		i++;
	}
}

int	main(void)
{
	t_list	*list = NULL;
	char	s1[] = "first";
	char	s2[] = "second";
	char	s3[] = "third";

	ft_lstadd_back(&list, ft_lstnew(s1));
	ft_lstadd_back(&list, ft_lstnew(s2));
	ft_lstadd_back(&list, ft_lstnew(s3));

	printf("\033[1;33mOriginal list: \033[0m");
	ft_lstiter(list, print_content);
	printf("%p\n\n", list);

	ft_lstiter(list, to_upper);

	printf("\033[1;33mModified list: \033[0m");
	ft_lstiter(list, print_content);
	printf("%p\n", list);

	while(list)
	{
		t_list	*tmp = list;
		list = list->next;
		free(tmp);
	}

	return (0);
}
*/
