#include <stdint.h>
#include <stdlib.h>

#include "libft.h"

void* ft_calloc(size_t nmemb, size_t size) {
    void* ptr;

    if (!nmemb || !size) {
        return malloc(0);
    }
    if (nmemb > (SIZE_MAX / size)) {
        return NULL;
    }
    ptr = malloc(nmemb * size);
    if (!ptr) {
        return NULL;
    }
    ft_bzero(ptr, nmemb * size);
    return ptr;
}
