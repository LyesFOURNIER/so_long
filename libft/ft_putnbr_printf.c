/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_printf.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lfournie <lfournie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/19 15:54:53 by lfournie          #+#    #+#             */
/*   Updated: 2025/04/17 11:21:12 by lfournie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_putnbr_printf(int n)
{
	long int	nb;
	int			count;

	nb = n;
	count = 0;
	if (nb < 0)
	{
		ft_putchar_printf('-');
		nb *= -1;
		count++;
	}
	if (nb > 9)
	{
		count += ft_putnbr_printf(nb / 10);
		ft_putchar_printf(((nb % 10) + '0'));
	}
	else
		ft_putchar_printf(((nb % 10) + '0'));
	count++;
	return (count);
}
