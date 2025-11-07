/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_flood_fill.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lfournie <lfournie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/17 12:26:53 by lfournie          #+#    #+#             */
/*   Updated: 2025/04/29 09:03:50 by lfournie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/so_long.h"

static bool	ft_flood_set(t_game **game, t_map *flood)
{
	int	i;

	flood->tab = ft_calloc((*game)->map.height, sizeof(char *));
	if (!flood->tab)
		return ((*game)->map.err_code = -3, false);
	i = 0;
	while (i < (*game)->map.height)
	{
		flood->tab[i] = ft_calloc((*game)->map.width + 1, sizeof(char));
		if (!flood->tab[i])
			return ((*game)->map.err_code = -3, false);
		flood->tab[i] = ft_memcpy(flood->tab[i], (*game)->map.tab[i],
				(*game)->map.width + 1);
		i++;
	}
	flood->nbr_collectible = (*game)->map.nbr_collectible;
	flood->nbr_exit = (*game)->map.nbr_exit;
	flood->nbr_player = (*game)->map.nbr_player;
	flood->x_pos_player = (*game)->map.x_pos_player;
	flood->y_pos_player = (*game)->map.y_pos_player;
	return (true);
}

void	ft_locate_pos(t_game **game, char c)
{
	int	i;
	int	j;

	i = -1;
	while (++i < (*game)->map.height)
	{
		j = -1;
		while (++j < (*game)->map.width)
		{	
			if ((*game)->map.tab[i][j] == c)
			{	
				if (c == 'P')
				{
					(*game)->map.y_pos_player = i + 1;
					(*game)->map.x_pos_player = j + 1;
				}
				else if (c == 'E')
				{
					(*game)->map.y_pos_exit = i + 1;
					(*game)->map.x_pos_exit = j + 1;
				}
				return ;
			}
		}
	}
}

static void	ft_flood(t_map *flood, int y, int x)
{
	if (!flood->tab[y][x])
		return ;
	if (flood->tab[y][x] == '0')
		flood->tab[y][x] = 'F';
	else if (flood->tab[y][x] == 'E')
	{	
		flood->tab[y][x] = 'F';
		flood->nbr_exit--;
	}
	else if (flood->tab[y][x] == 'P')
	{
		flood->tab[y][x] = 'F';
		flood->nbr_player--;
	}
	else if (flood->tab[y][x] == 'C')
	{
		flood->tab[y][x] = 'F';
		flood->nbr_collectible--;
	}
	else if (flood->tab[y][x] == 'F' || flood->tab[y][x] == '1')
		return ;
	ft_flood(flood, y, x + 1);
	ft_flood(flood, y, x - 1);
	ft_flood(flood, y + 1, x);
	ft_flood(flood, y - 1, x);
}

bool	ft_flood_fill(t_game *game)
{
	t_map	flood;

	ft_init_struct_flood(&flood);
	if (!ft_flood_set(&game, &flood))
		return (err_handler(game), false);
	ft_flood(&flood, flood.y_pos_player - 1, flood.x_pos_player - 1);
	fr_tb(flood.tab, game->map.height - 1);
	if (flood.nbr_collectible != 0 || flood.nbr_exit != 0)
		return (game->map.err_code = 4, err_handler(game), false);
	return (true);
}
