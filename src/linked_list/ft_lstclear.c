#include "libft.h"

// Deletes + frees the node and all its successors (using `del` and free).
// Finally, sets the pointer to the given node to NULL.
void ft_lstclear(list_t** lst, void (*del)(void*)) {
    list_t* next;

    if (!lst) {
        return;
    }
    while (*lst) {
        next = (*lst)->next;
        ft_lstdelone(*lst, del);
        *lst = next;
    }
}
