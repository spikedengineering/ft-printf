/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajose-al <ajose-al@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 23:12:08 by ajose-al          #+#    #+#             */
/*   Updated: 2026/12/03 02:36:10 by ajose-al         ###   ########.fr       */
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

size_t	get_number_length(int number);
size_t	ft_putchar(char c);
size_t	ft_putstr(char *s);
size_t	ft_unsigned_putnbr(unsigned int n, size_t bytecount);
size_t	ft_putnbr(int n, size_t bytecount);
size_t	ft_putdectohex(long decimal, unsigned int isupper);

int		ft_printf(const char *format, ...);

#endif
