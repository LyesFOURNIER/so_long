/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_movement_handler.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lfournie <lfournie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/27 11:59:52 by lfournie          #+#    #+#             */
/*   Updated: 2025/05/02 11:38:29 by lfournie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/so_long.h"

void	ft_up_down(t_game *g, int mv)
{
	if (g->map.tab[g->map.y_pos_player + mv - 1][g->map.x_pos_player - 1]
	== '1')
		return ;
	else if ((g->map.y_pos_exit == g->map.y_pos_player + mv
			&& g->map.x_pos_exit == g->map.x_pos_player)
		&& g->map.nbr_collectible <= 0)
	{	
		ft_printf("\nYou teleported successfully, congratulation!\n");
		ft_printf("You escaped in %d moves!\n", g->count + 1);
		ft_exit(g);
		return ;
	}
	else if ((g->map.y_pos_exit == g->map.y_pos_player + mv
			&& g->map.x_pos_exit == g->map.x_pos_player)
		&& !(g->map.nbr_collectible <= 0))
		ft_printf("\nPick up all mana potions to teleport\n");
	else if (g->map.tab[g->map.y_pos_player + mv - 1][g->map.x_pos_player - 1]
	== 'C')
	{
		g->map.tab[g->map.y_pos_player + mv - 1][g->map.x_pos_player - 1] = '0';
		g->map.nbr_collectible--;
	}
	g->map.y_pos_player = g->map.y_pos_player + mv;
	g->count++;
	ft_printf("\rMove count :%d", g->count);
}

void	ft_left_right(t_game *g, int mv)
{
	if (g->map.tab[g->map.y_pos_player - 1][g->map.x_pos_player + mv - 1]
		== '1')
		return ;
	else if ((g->map.y_pos_exit == g->map.y_pos_player
			&& g->map.x_pos_exit == g->map.x_pos_player + mv)
		&& g->map.nbr_collectible <= 0)
	{	
		ft_printf("\nYou teleported successfully, congratulation!\n");
		ft_printf("You escaped in %d moves!\n", g->count + 1);
		ft_exit(g);
		return ;
	}
	else if ((g->map.y_pos_exit == g->map.y_pos_player
			&& g->map.x_pos_exit == g->map.x_pos_player + mv)
		&& !(g->map.nbr_collectible <= 0))
		ft_printf("\nPick up all mana potions to teleport\n");
	else if (g->map.tab[g->map.y_pos_player - 1][g->map.x_pos_player + mv - 1]
	== 'C')
	{
		g->map.tab[g->map.y_pos_player - 1][g->map.x_pos_player + mv - 1] = '0';
		g->map.nbr_collectible--;
	}
	g->map.x_pos_player = g->map.x_pos_player + mv;
	g->count++;
	ft_printf("\rMove count :%d", g->count);
}
