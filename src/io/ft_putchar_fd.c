#include "../../include/libft_original.h"

void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}
