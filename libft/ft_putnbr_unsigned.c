/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_unsigned.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lfournie <lfournie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/27 08:11:52 by lfournie          #+#    #+#             */
/*   Updated: 2025/04/17 11:21:19 by lfournie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_putnbr_unsigned(unsigned int n)
{
	long int	nb;
	int			count;

	nb = n;
	count = 0;
	if (nb > 9)
	{
		count += ft_putnbr_unsigned(nb / 10);
		ft_putchar_printf(((nb % 10) + '0'));
	}
	else
		ft_putchar_printf(((nb % 10) + '0'));
	count++;
	return (count);
}
