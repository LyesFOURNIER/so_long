/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lfournie <lfournie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 15:56:35 by lfournie          #+#    #+#             */
/*   Updated: 2025/04/17 11:21:57 by lfournie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t siz)
{
	size_t	i;
	size_t	dest_len;
	size_t	src_len;

	i = 0;
	dest_len = ft_strlen((char *)dest);
	src_len = ft_strlen((char *)src);
	if (siz > dest_len)
	{
		while (src[i] != '\0' && dest_len + i < siz - 1)
		{
			dest[i + dest_len] = src[i];
			i++;
		}
		dest[i + dest_len] = '\0';
		return (dest_len + src_len);
	}
	else
		return (src_len + siz);
}
