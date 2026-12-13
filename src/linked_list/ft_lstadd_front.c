#include "libft.h"

// Adds the node `new` at the beginning of the list.
void ft_lstadd_front(list_t** lst, list_t* new) {
    if (!lst || !new) {
        return;
    }
    new->next = *lst;
    *lst = new;
}
