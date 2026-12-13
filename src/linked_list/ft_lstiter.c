#include "libft.h"

// Iterates through the list and applies a function to each node's content.
void ft_lstiter(list_t* lst, void (*f)(void*)) {
    if (!lst || !f) {
        return;
    }
    while (lst) {
        f(lst->content);
        lst = lst->next;
    }
}
