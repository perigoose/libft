#include "libft.h"

int ft_isinset(int c, const char* set) {
    if (!c || !set) {
        return 0;
    }
    while (*set) {
        if ((unsigned char)c == (unsigned char)*set++) {
            return 1;
        }
    }
    return 0;
}
