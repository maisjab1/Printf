/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mjabarin <mjabarin@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/15 11:05:30 by mjabarin          #+#    #+#             */
/*   Updated: 2025/12/15 12:03:47 by mjabarin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdlib.h>
# include <unistd.h>

int	ft_putnbr(long n, char *base);
int	ft_putchar(char c);
int	ft_putstr(char *str);
int	print_format(char specifier, va_list ap);
int	ft_printf(const char *format, ...);
int	ft_putptr(void *ptr);
#endif
