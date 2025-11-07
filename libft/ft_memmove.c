/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lfournie <lfournie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 14:57:45 by lfournie          #+#    #+#             */
/*   Updated: 2025/04/28 09:47:56 by lfournie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*dest_cast;
	unsigned char		*src_cast;
	size_t				i;

	dest_cast = (unsigned char *) dest;
	src_cast = (unsigned char *) src;
	if (src_cast == NULL || dest_cast == NULL)
		return (0);
	if (src_cast < dest_cast)
	{
		i = n;
		while (i > 0)
		{
			dest_cast[i - 1] = src_cast[i - 1];
			i--;
		}
		return (dest_cast);
	}
	else
		return (ft_memcpy(dest, src, n));
}
