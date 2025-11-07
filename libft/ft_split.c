/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lfournie <lfournie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/15 11:53:55 by lfournie          #+#    #+#             */
/*   Updated: 2025/04/28 09:50:09 by lfournie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_count_word(char const *s1, char const set)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s1[i])
	{
		if (s1[i] != set)
		{
			count++;
			while (s1[i] && s1[i] != set)
				i++;
		}
		else
			i++;
	}
	return (count);
}

static size_t	ft_word_len(char const *s1, char const set, size_t start)
{
	size_t	i;
	size_t	size;

	i = start;
	size = 0;
	while (s1[i] && s1[i] != set)
	{
		size++;
		i++;
	}
	return (size);
}

void	fr_tb(char **tab, int j)
{
	if (tab)
		while (j >= 0)
			free(tab[j--]);
	free(tab);
}

char	**ft_split(char const *s, char c)
{
	char	**tab;
	int		i;
	int		j;
	int		wlen;

	if (!s || !s[0])
		return (NULL);
	tab = ft_calloc (ft_count_word(s, c) + 1, sizeof(char *));
	if (!tab)
		return (NULL);
	i = 0;
	j = 0;
	while (j < ft_count_word(s, c))
	{
		while (s[i] == c)
			i++;
		wlen = ft_word_len(s, c, i);
		tab[j] = ft_calloc(wlen + 1, sizeof(char));
		if (!tab[j])
			return (fr_tb(tab, j), NULL);
		ft_memcpy(tab[j++], &s[i], wlen);
		i += wlen;
	}
	return (tab);
}
