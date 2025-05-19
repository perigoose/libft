#include "libft.h"

void	ft_putstr_fd(char *s, int fd)
{
	if (!s)
		return ;
	write(fd, s, ft_strlen(s));
}

/*
int	main(int argc, char **argv)
{
	int	fd;

	(void)argc;
	fd = open("test.txt", O_CREAT | O_WRONLY | O_APPEND, 0644);
	ft_putstr_fd(argv[1], fd);
	close(fd);

	return (0);
}
*/
