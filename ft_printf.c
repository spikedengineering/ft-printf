/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajose-al <ajose-al@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 23:11:40 by ajose-al          #+#    #+#             */
/*   Updated: 2026/12/03 22:27:00 by ajose-al         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// ALLOWED FUNCTIONS: malloc, free, write, va_start, va_arg, va_copy, va_end

#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	va_list	ap;
	size_t	i;
	size_t	bytecount;

	va_start(ap, format);
	i = 0;
	bytecount = 0;
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
		{
			if (format[i + 1] == 'c')
				bytecount += ft_putchar(va_arg(ap, int));
			else if (format[i + 1] == 's')
				bytecount += ft_putstr(va_arg(ap, char *));
			else if (format[i + 1] == 'p')
			{
				write(STDOUT, "0x", 2);
				bytecount += 2;
				bytecount += ft_putdectohex(va_arg(ap, unsigned long long), 0);
			}
			else if (format[i + 1] == 'd')
				bytecount += ft_putnbr(va_arg(ap, int));
			else if (format[i + 1] == 'i')
				bytecount += ft_putnbr(va_arg(ap, int));
			else if (format[i + 1] == 'u')
				bytecount += ft_unsigned_putnbr(va_arg(ap, unsigned int));
			else if (format[i + 1] == 'x')
				bytecount += ft_putdectohex(va_arg(ap, int), 0);
			else if (format[i + 1] == 'X')
				bytecount += ft_putdectohex(va_arg(ap, int), 1);
			else if (format[i + 1] == '%')
				bytecount += ft_putchar('%');
			else
				return (bytecount);
			i++;
		}
		else
		{
			ft_putchar(format[i]);
			bytecount++;
		}
		i++;
	}
	return (bytecount);
}

#include <stdio.h>
#include <limits.h>
int	main(void)
{
	//char			*name = "Alexandre";
	//int				age = -456789;
	//unsigned int	birthyear = 2000;
	//int				hex = 255255255;

	int	ret =       printf(" %u ", -1);
	printf("[DEBUG] printf return value: %d\n", ret);

	int	ft_ret = ft_printf(" %u ", -1);
	printf("[DEBUG] ft_printf return value: %d\n", ft_ret);

	//int	ret =       printf("My name is %s [%c] (%p) - %i, %d, %u, %x, %X.\n",
	//		name, name[0], &name, age, age, birthyear, hex, hex);
	//printf("[DEBUG] printf return value: %d\n", ret);

	//int	ft_ret = ft_printf("My name is %s [%c] (%p) - %i, %d, %u, %x, %X.\n",
	//		name, name[0], &name, age, age, birthyear, hex, hex);
	//printf("[DEBUG] ft_printf return value: %d\n", ft_ret);
}
