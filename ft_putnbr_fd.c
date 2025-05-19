#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	if (n == -2147483648)
	{
		ft_putstr_fd("-2147483648", fd);
		return ;
	}
	if (n < 0)
	{
		ft_putchar_fd('-', fd);
		n = -n;
	}
	if (n >= 10)
		ft_putnbr_fd(n / 10, fd);
	ft_putchar_fd(n % 10 + '0', fd);
}

/*
int	main(int argc, char **argv)
{
	int	fd;

	(void)argc;
	fd = open("test.txt", O_CREAT | O_WRONLY | O_APPEND, 0644);
	ft_putnbr_fd(atoi(argv[1]), fd);
	close(fd);

	return (0);
}
*/
