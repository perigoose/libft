#include "ft_printf_internal.h"

static void	init_flags(t_flags *flags, int fd)
{
	flags->fd = fd;
	flags->minus = 0;
	flags->zero = 0;
	flags->plus = 0;
	flags->space = 0;
	flags->hash = 0;
	flags->width = 0;
	flags->dot = 0;
	flags->precision = -1;
	flags->spec = '\0';
}

static void	parse_symbols(t_flags *flags, const char **format)
{
	while (**format && ft_strchr("#+ -0", **format))
	{
		if (**format == '-')
			flags->minus = 1;
		else if (**format == '0')
			flags->zero = 1;
		else if (**format == '+')
			flags->plus = 1;
		else if (**format == ' ')
			flags->space = 1;
		else if (**format == '#')
			flags->hash = 1;
		(*format)++;
	}
	if (flags->minus)
		flags->zero = 0;
	if (flags->plus)
		flags->space = 0;
	if (flags->dot)
		flags->zero = 0;
}

static void	parse_width(t_flags *flags, const char **format)
{
	while (ft_isdigit(**format))
	{
		flags->width = flags->width * 10 + **format - '0';
		(*format)++;
	}
}

static void	parse_precision(t_flags *flags, const char **format)
{
	if (**format == '.')
	{
		flags->dot = 1;
		(*format)++;
		flags->precision = 0;
		while (ft_isdigit(**format))
		{
			flags->precision = flags->precision * 10 + **format - '0';
			(*format)++;
		}
	}
}

void	parse_flags(t_flags *flags, const char **format, int fd)
{
	init_flags(flags, fd);
	(*format)++;
	parse_symbols(flags, format);
	parse_width(flags, format);
	parse_precision(flags, format);
	flags->spec = **format;
	(*format)++;
}
