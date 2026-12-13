#include "libft.h"

void* ft_memmove(void* dest, const void* src, size_t n) {
    unsigned char* s;
    unsigned char* d;

    s = (unsigned char*)src;
    d = (unsigned char*)dest;
    if (dest == src) {
        return dest;
    }
    if (d < s || s + n <= d) {
        while (n--) {
            *d++ = *s++;
        }
    } else {
        d += n - 1;
        s += n - 1;
        while (n--) {
            *d-- = *s--;
        }
    }
    return dest;
}
