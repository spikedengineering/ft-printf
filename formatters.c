/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   formatters.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajose-al <ajose-al@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 00:36:05 by ajose-al          #+#    #+#             */
/*   Updated: 2026/12/03 22:37:52 by ajose-al         ###   ########.fr       */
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

#include <stdio.h>
size_t	ft_unsigned_putnbr(unsigned int nb)
{
	unsigned int	trimmed_digits;
	unsigned int	previous_digits;
	unsigned int	current_digit;
	size_t			length;
	size_t			i;

	length = get_num_length(nb);
	previous_digits = 0;
	i = 1;
	while (i <= length)
	{
		trimmed_digits = nb / math_power(10, (length - i));
		current_digit = trimmed_digits - (10 * previous_digits);
		print_unsigned_digit(current_digit);
		previous_digits = trimmed_digits;
		i++;
	}
	return (i - 1);
}

size_t	ft_putnbr(int nb)
{
	int		trimmed_digits;
	int		previous_digits;
	int		current_digit;
	size_t	length;
	size_t	i;

	length = get_num_length(nb);
	previous_digits = 0;
	i = 1;
	if (nb < 0)
		write(1, "-", 1);
	while (i <= length)
	{
		trimmed_digits = nb / math_power(10, (length - i));
		current_digit = trimmed_digits - (10 * previous_digits);
		if (current_digit < 0)
			current_digit = (-current_digit);
		print_digit(current_digit);
		previous_digits = trimmed_digits;
		i++;
	}
	if (nb < 0)
		return (i);
	return (i - 1);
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
