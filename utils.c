/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajose-al <ajose-al@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/06 10:10:10 by ajose-al          #+#    #+#             */
/*   Updated: 2026/12/04 00:41:24 by ajose-al         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

size_t	get_num_length(int number)
{
	size_t	length;
	int		division;
	int		result;

	if (number < 0)
	{
		if (number == -2147483648)
			number++;
		number *= -1;
	}
	length = 1;
	result = 1;
	division = 10;
	while (result > 0 && division <= 1000000000)
	{
		result = number / division;
		if (result > 0)
			length++;
		division *= 10;
	}
	return (length);
}

int	math_power(int base, int exponent)
{
	int	i;
	int	result;

	result = 1;
	i = 0;
	while (i < exponent)
	{
		result *= base;
		i++;
	}
	return (result);
}

void	print_digit(int digit)
{
	int	printable_ascii_digit;

	printable_ascii_digit = digit + '0';
	write(1, &printable_ascii_digit, 1);
}

#include <stdio.h>
void	print_unsigned_digit(unsigned int digit)
{
	unsigned int	printable_ascii_digit;

	printf("\n-=%d=-\n", digit);
	printable_ascii_digit = (unsigned int)digit + '0';
	printf("\n-=%d=-\n", printable_ascii_digit);
	write(1, &printable_ascii_digit, 1);
}
