#include <stdlib.h>

#include "libft.h"

// Allocates memory and returns a new node.
list_t* ft_lstnew(void* content) {
    list_t* node;

    node = malloc(sizeof(list_t));
    if (!node) {
        return NULL;
    }
    node->content = content;
    node->next = NULL;
    return node;
}
