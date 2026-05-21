/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_formats.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mjabarin <mjabarin@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/14 16:04:52 by mjabarin          #+#    #+#             */
/*   Updated: 2025/12/17 13:17:01 by mjabarin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_putnbr(long n, char *base)
{
	int	count;
	int	base_len;

	base_len = 0;
	count = 0;
	while (base[base_len])
		base_len++;
	if (n == -2147483648 && base[10] == '\0')
		return (write(1, "-2147483648", 11));
	if (n < 0)
	{
		count += ft_putchar('-');
		n = -1 * n;
	}
	if (n < base_len)
		return (count + (ft_putchar(base[n])));
	else
	{
		count += ft_putnbr(n / base_len, base);
		count += ft_putnbr(n % base_len, base);
		return (count);
	}
}

int	ft_putchar(char c)
{
	return (write(1, &c, 1));
}

int	ft_putstr(char *str)
{
	int	i;

	if (!str)
	{
		if (write(1, "(null)", 6) == -1)
			return (-1);
		return (6);
	}
	i = 0;
	while (str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
	return (i);
}

int	ft_putptr(void *ptr)
{
	unsigned long	addr;
	int				count;
	char			buffer[20];
	int				i;
	int				digit;

	count = 0;
	addr = (unsigned long)ptr;
	if (addr == 0)
		return (write(1, "(nil)", 5));
	count += write(1, "0x", 2);
	i = 0;
	while (addr)
	{
		digit = addr % 16;
		if (digit < 10)
			buffer[i++] = digit + '0';
		else
			buffer[i++] = 'a' + (digit - 10);
		addr /= 16;
	}
	while (i)
		count += write(1, &buffer[--i], 1);
	return (count);
}
