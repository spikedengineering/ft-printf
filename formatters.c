/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   formatters.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajose-al <ajose-al@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 00:36:05 by ajose-al          #+#    #+#             */
/*   Updated: 2026/12/03 03:49:02 by ajose-al         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	ft_putchar(char c)
{
	return (write(STDOUT, &c, 1));
}

size_t	ft_putstr(char *s)
{
	size_t	i;

	if (!s)
		return (0);
	i = 0;
	while (s[i])
	{
		write(STDOUT, &s[i], 1);
		i++;
	}
	return (i);
}

size_t	ft_unsigned_putnbr(unsigned int n, size_t bytecount)
{
	char	character;

	if (n >= 10)
		bytecount += ft_unsigned_putnbr(n / 10, 1);
	character = (n % 10) + '0';
	write(STDOUT, &character, 1);
	return (bytecount);
}

size_t	ft_putnbr(int n, size_t bytecount)
{
	int		sign;
	char	character;

	if (n == -2147483648)
	{
		bytecount = 11;
		write(STDOUT, "-2147483648", bytecount);
		return (bytecount);
	}
	sign = (n > 0) - (n < 0);
	n *= sign;
	if (sign == -1)
	{
		write(STDOUT, "-", 1);
		bytecount++;
	}
	if (n >= 10)
		bytecount += ft_putnbr(n / 10, 1);
	character = (n % 10) + '0';
	write(STDOUT, &character, 1);
	return (bytecount);
}

size_t	ft_putdectohex(long decimal, unsigned int isupper)
{
	char	character;
	int		remainders[16];
	size_t	i;
	size_t	bytecount;

	i = 0;
	while (decimal > 0)
	{
		remainders[i] = ((((double)decimal / 16.0) - (decimal / 16)) * 16);
		decimal /= 16;
		i++;
	}
	bytecount = 0;
	while (i > 0)
	{
		i--;
		if (isupper)
			character = "0123456789ABCDEF"[remainders[i]];
		else
			character = "0123456789abcdef"[remainders[i]];
		write(STDOUT, &character, 1);
		bytecount++;
	}
	return (bytecount);
}
