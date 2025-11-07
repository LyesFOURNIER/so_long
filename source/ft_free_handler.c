/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_free_handler.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lfournie <lfournie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/17 13:57:24 by lfournie          #+#    #+#             */
/*   Updated: 2025/04/29 09:05:06 by lfournie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/so_long.h"

void	free_flood(t_map **flood)
{
	int	i;

	if (!(*flood)->tab)
		return ;
	i = 0;
	while ((*flood)->tab[i])
	{
		free((*flood)->tab[i]);
		(*flood)->tab[i] = NULL;
		i++;
	}
	free ((*flood)->tab);
	(*flood)->tab = NULL;
}

void	free_map(t_game **game)
{
	int	i;

	if (!(*game)->map.tab)
		return ;
	i = 0;
	while (i < (*game)->map.height)
	{
		free((*game)->map.tab[i]);
		(*game)->map.tab[i] = NULL;
		i++;
	}
	free ((*game)->map.tab);
	(*game)->map.tab = NULL;
}
