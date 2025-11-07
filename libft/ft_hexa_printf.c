/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hexa_printf.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lfournie <lfournie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 11:24:53 by lfournie          #+#    #+#             */
/*   Updated: 2025/04/17 11:18:42 by lfournie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_print_hexa(unsigned long n, char *base)
{
	int	count;

	count = 0;
	if (n > 15)
	{
		count += ft_print_hexa(n / 16, base);
		ft_putchar_printf(base[n % 16]);
	}
	else
		ft_putchar_printf(base[n % 16]);
	count++;
	return (count);
}

int	ft_print_address(void *ptr)
{
	unsigned long	n;

	n = (unsigned long)ptr;
	if (!ptr)
	{
		ft_putstr_printf("(nil)");
		return (5);
	}
	else
		return (ft_hexa_printf(n, 'p'));
}

int	ft_hexa_printf(unsigned long n, char format)
{
	int		count;
	char	*base_ux;
	char	*base_lx;

	base_ux = "0123456789ABCDEF";
	base_lx = "0123456789abcdef";
	count = 0;
	if (format == 'X')
		count = ft_print_hexa(n, base_ux);
	else if (format == 'x')
		count = ft_print_hexa(n, base_lx);
	else if (format == 'p')
	{
		ft_putstr_printf("0x");
		count = ft_print_hexa(n, base_lx);
		count += 2;
	}
	return (count);
}
