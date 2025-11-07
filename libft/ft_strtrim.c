/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lfournie <lfournie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/25 11:42:01 by lfournie          #+#    #+#             */
/*   Updated: 2025/04/29 11:19:19 by lfournie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char *s1, const char *set)
{
	char	*start;
	char	*end;
	char	*tmp;
	size_t	i;

	if (!s1)
		return (NULL);
	if (!set)
		return ((char *)s1);
	i = 0;
	start = (char *)s1;
	while (ft_strchr(set, s1[i]) && s1[i])
	{
		start++;
		i++;
	}
	while (s1[i])
		i++;
	end = (char *)&s1[i];
	while (i && ft_strchr(set, s1[--i]))
		end--;
	tmp = ft_substr(s1, start - s1, end - start);
	return (free(s1), tmp);
}
