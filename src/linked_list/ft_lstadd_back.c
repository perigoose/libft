#include "libft.h"

// Adds the node ’new’ at the end of the list.
void ft_lstadd_back(list_t** lst, list_t* new) {
    list_t* last;

    if (!lst || !new) {
        return;
    }
    if (!*lst) {
        *lst = new;
        return;
    }
    last = ft_lstlast(*lst);
    last->next = new;
}
