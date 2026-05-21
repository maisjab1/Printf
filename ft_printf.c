/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mjabarin <mjabarin@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/14 15:35:44 by mjabarin          #+#    #+#             */
/*   Updated: 2025/12/20 12:50:31 by mjabarin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	print_format(char specifier, va_list ap)
{
	int	count;

	count = 0;
	if (specifier == 'c')
		count += ft_putchar(va_arg(ap, int));
	else if (specifier == 's')
		count += ft_putstr(va_arg(ap, char *));
	else if (specifier == 'p')
		count += ft_putptr(va_arg(ap, void *));
	else if (specifier == 'd')
		count += ft_putnbr(va_arg(ap, int), "0123456789");
	else if (specifier == 'i')
		count += ft_putnbr(va_arg(ap, int), "0123456789");
	else if (specifier == 'u')
		count += ft_putnbr(va_arg(ap, unsigned int), "0123456789");
	else if (specifier == 'x')
		count += ft_putnbr(va_arg(ap, unsigned int), "0123456789abcdef");
	else if (specifier == 'X')
		count += ft_putnbr(va_arg(ap, unsigned int), "0123456789ABCDEF");
	else if (specifier == '%')
		count += ft_putchar('%');
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list	ap;
	int		count;

	va_start(ap, format);
	count = 0;
	while (*format != '\0')
	{
		if (*format == '%')
			count += print_format(*(++format), ap);
		else
			count += write(1, format, 1);
		++format;
	}
	va_end(ap);
	return (count);
}
/*
#include <limits.h>
#include <stdio.h>

int	main(void)
{
	int ft;
	int real;

	printf("========== %%c ==========\n");
	real = printf("%c\n", 'A');
	ft   = ft_printf("%c\n", 'A');
	printf("return (-> printf: %d | ft_printf: %d\n\n", real, ft);

	printf("========== %%s ==========\n");
	real = printf("%s\n", "Hello");
	ft   = ft_printf("%s\n", "Hello");
	printf("return (-> printf: %d | ft_printf: %d\n\n", real, ft);

	printf("========== %%s (NULL) ==========\n");
	real = printf("printf    : %s\n", NULL);
	ft   = ft_printf("ft_printf : %s\n", NULL);
	printf("return (-> printf: %d | ft_printf: %d\n\n", real, ft);

	printf("========== %%d ==========\n");
	real = printf("%d\n", 42);
	ft   = ft_printf("%d\n", 42);
	printf("return (-> printf: %d | ft_printf: %d\n\n", real, ft);

	printf("========== %%i ==========\n");
	real = printf("%i\n", -42);
	ft   = ft_printf("%i\n", -42);
	printf("return (-> printf: %d | ft_printf: %d\n\n", real, ft);

	printf("========== %%u ==========\n");
	real = printf("%u\n", 3000000000U);
	ft   = ft_printf("%u\n", 3000000000U);
	printf("return (-> printf: %d | ft_printf: %d\n\n", real, ft);

	printf("========== %%x ==========\n");
	real = printf("%x\n", 255);
	ft   = ft_printf("%x\n", 255);
	printf("return (-> printf: %d | ft_printf: %d\n\n", real, ft);

	printf("========== %%X ==========\n");
	real = printf("%X\n", 255);
	ft   = ft_printf("%X\n", 255);
	printf("return (-> printf: %d | ft_printf: %d\n\n", real, ft);

	printf("========== %%p ==========\n");
	real =printf(" %p %p ", ULONG_MAX, -ULONG_MAX);
		//printf("%p\n", (void *)&real);
	ft   = ft_printf(" %p %p ", ULONG_MAX, -ULONG_MAX);
	//ft_printf("%p\n", (void *)&real);
	printf("return (-> printf: %d | ft_printf: %d\n\n", real, ft);
	printf("========== %%%% ==========\n");
	real = printf("%%\n");
	ft   = ft_printf("%%\n");
	printf("return (-> printf: %d | ft_printf: %d\n\n", real, ft);

        //printf(" %p %p ", LONG_MIN, LONG_MAX);
        //printf(" %p %p ", ULONG_MAX, -ULONG_MAX);
        //printf(" %p %p ", 0, 0);

	return (0);
}*/
