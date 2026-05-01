#include "ft_printf_internal.h"

static int	print_with_padding(const t_flags *flags, char *s_ptr, int is_nil)
{
	int		ptr_len;
	int		pad_len;
	int		cnt;

	ptr_len = ft_strlen(s_ptr);
	pad_len = 0;
	if (!is_nil && flags->width > ptr_len + 2)
		pad_len = flags->width - ptr_len - 2;
	if (is_nil && flags->width > ptr_len)
		pad_len = flags->width - ptr_len;
	cnt = 0;
	if (!flags->minus)
		cnt += print_repeated_char(flags->fd, ' ', pad_len);
	if (!is_nil)
		cnt += print_hex_pfx(flags->fd, 0);
	cnt += write(flags->fd, s_ptr, ptr_len);
	if (flags->minus)
		cnt += print_repeated_char(flags->fd, ' ', pad_len);
	return (cnt);
}

// flags: -w (like char)
int	print_pointer(const t_flags *flags, va_list *ap)
{
	void	*ptr;
	char	*s_ptr;
	int		cnt;

	ptr = va_arg(*ap, void *);
	if (!ptr)
		return (print_with_padding(flags, "(nil)", 1));
	s_ptr = ft_utoa_base((unsigned long)ptr, 16, 0);
	if (!s_ptr)
		return (-1);
	cnt = print_with_padding(flags, s_ptr, 0);
	free(s_ptr);
	return (cnt);
}
