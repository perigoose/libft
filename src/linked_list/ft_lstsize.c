#include "libft.h"

// Returns the number of nodes in the list.
int ft_lstsize(list_t* lst) {
    int cnt;

    cnt = 0;
    while (lst) {
        cnt++;
        lst = lst->next;
    }
    return cnt;
}
