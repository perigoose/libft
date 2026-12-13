#include <stdlib.h>

#include "libft.h"

// First, frees a node's content using the function `del`.
// Then, frees the node itself but does NOT free the next node.
void ft_lstdelone(list_t* lst, void (*del)(void*)) {
    if (!lst) {
        return;
    }
    if (del) {
        del(lst->content);
    }
    free(lst);
}
