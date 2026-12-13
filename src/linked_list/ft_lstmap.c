#include "libft.h"

// Iterates through the list, applies the function `f` to each node's content,
// and creates a new list resulting of the successive applications of `f`.
// The `del` function is used to delete the content of a node if needed.
list_t* ft_lstmap(list_t* lst, void* (*f)(void*), void (*del)(void*)) {
    list_t* new_list;
    list_t* new_node;
    void* content;

    if (!lst || !f || !del) {
        return NULL;
    }
    new_list = NULL;
    while (lst) {
        content = f(lst->content);
        new_node = ft_lstnew(content);
        if (!content || !new_node) {
            if (content) {
                del(content);
            }
            ft_lstclear(&new_list, del);
            return NULL;
        }
        ft_lstadd_back(&new_list, new_node);
        lst = lst->next;
    }
    return new_list;
}
