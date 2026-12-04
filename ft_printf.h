/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajose-al <ajose-al@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 23:12:08 by ajose-al          #+#    #+#             */
/*   Updated: 2026/12/03 22:37:35 by ajose-al         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stdlib.h>

# ifndef STDOUT
#  define STDOUT 1
# endif

size_t	get_num_length(int number);
int		math_power(int base, int exponent);
void	print_digit(int digit);
void	print_unsigned_digit(unsigned int digit);

size_t	ft_putchar(char c);
size_t	ft_putstr(char *s);
size_t	ft_unsigned_putnbr(unsigned int nb);
size_t	ft_putnbr(int nb);
size_t	ft_putdectohex(long decimal, unsigned int isupper);

int		ft_printf(const char *format, ...);

#endif
