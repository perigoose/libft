#include <stdlib.h>
#include <unistd.h>

#include "ft_printf_internal.h"
#include "libft.h"

static ssize_t print_with_padding(const flags_t* flg, char* s_ptr, int is_nil) {
    int ptr_len;
    int pad_len;
    ssize_t cnt;

    ptr_len = (int)ft_strlen(s_ptr);
    pad_len = 0;
    if (!is_nil && flg->width > ptr_len + 2) {
        pad_len = flg->width - ptr_len - 2;
    }
    if (is_nil && flg->width > ptr_len) {
        pad_len = flg->width - ptr_len;
    }
    cnt = 0;
    if (!flg->minus) {
        cnt += print_repeated_char(flg->fd, ' ', pad_len);
    }
    if (!is_nil) {
        cnt += print_hex_pfx(flg->fd, 0);
    }
    cnt += write(flg->fd, s_ptr, ptr_len);
    if (flg->minus) {
        cnt += print_repeated_char(flg->fd, ' ', pad_len);
    }
    return cnt;
}

// flags: -w (like char)
ssize_t print_pointer(const flags_t* flg, va_list* ap) {
    void* ptr;
    char* s_ptr;
    ssize_t cnt;

    ptr = va_arg(*ap, void*);
    if (!ptr) {
        return print_with_padding(flg, "(nil)", 1);
    }
    s_ptr = ft_utoa_base((unsigned long)ptr, 16, 0);
    if (!s_ptr) {
        return -1;
    }
    cnt = print_with_padding(flg, s_ptr, 0);
    free(s_ptr);
    return cnt;
}
