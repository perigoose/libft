#include "libft.h"

char* ft_strtrim(const char* s1, const char* set) {
    size_t start;
    size_t end;

    if (!s1 || !set) {
        return NULL;
    }
    start = 0;
    while (ft_isinset(s1[start], set)) {
        start++;
    }
    if (!s1[start]) {
        return ft_strdup("");
    }
    end = ft_strlen(s1) - 1;
    while (ft_isinset(s1[end], set)) {
        end--;
    }
    return ft_substr(s1, start, end - start + 1);
}
