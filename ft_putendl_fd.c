#include "libft.h"

void	ft_putendl_fd(char *s, int fd)
{
	if (!s)
		return ;
	ft_putstr_fd(s, fd);
	ft_putchar_fd('\n', fd);
}

/*
int	main(int argc, char **argv)
{
	int	fd;

	(void)argc;
	fd = open("test.txt", O_CREAT | O_WRONLY | O_APPEND, 0644);
	ft_putendl_fd(argv[1], fd);
	close(fd);

	return (0);
}
*/
