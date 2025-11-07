/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lfournie <lfournie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/25 14:19:28 by lfournie          #+#    #+#             */
/*   Updated: 2025/04/28 09:46:05 by lfournie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_cases(char format, va_list args)
{
	int	len;

	if (format == ' ')
		return (-1);
	else if (format == 'c')
		len = ft_putchar_printf(va_arg(args, int));
	else if (format == 's')
		len = ft_putstr_printf(va_arg(args, char *));
	else if (format == 'p')
		len = ft_print_address(va_arg(args, void *));
	else if (format == 'd' || format == 'i')
		len = ft_putnbr_printf(va_arg(args, int));
	else if (format == 'u')
		len = ft_putnbr_unsigned(va_arg(args, unsigned int));
	else if (format == 'x' || format == 'X')
		len = ft_hexa_printf(va_arg(args, unsigned int), format);
	else if (format == '%')
		len = ft_putchar_printf('%');
	else
		len = ft_putchar_printf('%') + ft_putchar_printf(format);
	return (len);
}

int	ft_printf(const char *format, ...)
{
	int		i;
	int		len;
	va_list	args;

	va_start(args, format);
	if (!format)
		return (-1);
	i = 0;
	len = 0;
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
		{
			len += (ft_cases(format[i + 1], args));
			i += 2;
		}
		else
		{
			ft_putchar_printf(format[i]);
			len++;
			i++;
		}
	}
	return (len);
}
/* #include <stdio.h>

int	main()
{
	char	*ptr;

	printf("%d\n", printf("% ", "bonjour"));
	printf("%d", ft_printf("% ", "bonjour"));
	return (0);
} */
