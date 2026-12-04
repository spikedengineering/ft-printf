/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajose-al <ajose-al@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 23:12:08 by ajose-al          #+#    #+#             */
/*   Updated: 2026/12/04 05:04:27 by ajose-al         ###   ########.fr       */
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

size_t	get_num_len(int number);
size_t	get_unum_len(unsigned int number);
int		math_power(int base, int exponent);
void	print_digit(int digit);
void	print_unsigned_digit(unsigned int digit);

size_t	ft_putchar(char c);
size_t	ft_putstr(char *s);
size_t	ft_unsigned_putnbr(unsigned int nb);
size_t	ft_putnbr(int nb);
size_t	ft_putdectohex(unsigned long decimal, int isupper, int prepend0x);

int		ft_printf(const char *format, ...);

#endif
