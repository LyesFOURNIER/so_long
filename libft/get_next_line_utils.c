/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lfournie <lfournie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/02 09:32:58 by lfournie          #+#    #+#             */
/*   Updated: 2025/04/17 10:27:52 by lfournie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strichr(const char *s, int c)
{
	size_t	i;

	if (!s)
		return (0);
	i = 0;
	while (i <= ft_strlen(s))
	{
		if (s[i] == (char)c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strnjoin(char const *s1, char const *s2, size_t n)
{
	size_t	i;
	size_t	j;
	char	*dest;
	size_t	total;

	if (!s1 || !s2)
		return (0);
	total = ft_strlen(s1) + n;
	dest = (char *)malloc(total * (sizeof(char) + 1));
	if (!dest)
		return (free((char *)s1), NULL);
	i = 0;
	while (i < total - n)
	{
		dest[i] = s1[i];
		i++;
	}
	j = 0;
	while (j < n)
	{
		dest[i + j] = s2[j];
		j++;
	}
	dest[i + j] = '\0';
	return (free((char *)s1), dest);
}
