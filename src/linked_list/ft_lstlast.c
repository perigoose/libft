#include "libft.h"

// Returns the last node of the list.
list_t* ft_lstlast(list_t* lst) {
    if (!lst) {
        return NULL;
    }
    while (lst->next) {
        lst = lst->next;
    }
    return lst;
}
