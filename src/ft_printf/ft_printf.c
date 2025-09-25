#include "../../include/ft_printf.h"

int	ft_printf(const char *format, ...)
{
	va_list	ap;
	int		count;
	int		tmp;

	if (!format)
		return (-1);
	va_start(ap, format);
	count = 0;
	while (*format)
	{
		if (*format == '%')
		{
			tmp = process_format(&format, ap);
			if (tmp == -1)
				return (-1);
			count += tmp;
		}
		else
			count += write(1, format++, 1);
	}
	va_end(ap);
	return (count);
}

// %[-0+ #wp][width][.precision]specifier
//
// - -> align left (cpsdiux)
// 0 -> 0s instead of ' ' for padding, only w/ left padding (diux)
// + -> sign in front of positive nb (di)
//	 -> space in front of positive nb (di)
// # -> 0x in front of hex (x)
// w -> width of padding (cpsdiux)
// . -> precision: can only shorten str OR lenghten nb with zeros (sdiux)
//
// c | -w
// p | -w
// s | -.wp
// d | -0+ .wp
// i | -0+ .wp
// u | -0.wp
// x | -0#.wp
// % | ignores all flags
//
// - cancels 0
// + cancels ' '
// . cancels 0
