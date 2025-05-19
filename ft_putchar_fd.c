#include "libft.h"

void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}

/*
int	main(void)
{
	int	fd;

	fd = open("test.txt", O_CREAT | O_WRONLY | O_APPEND, 0644);
	ft_putchar_fd('A', fd);
	close(fd);

	return (0);
}
*/
