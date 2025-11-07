/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_exit_handler.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lfournie <lfournie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/28 11:24:58 by lfournie          #+#    #+#             */
/*   Updated: 2025/04/29 09:02:33 by lfournie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/so_long.h"

static void	ft_exit_image_a(t_game **game)
{
	if ((*game)->img_cltbl)
	{
		mlx_destroy_image((*game)->mlx, (*game)->img_cltbl);
		(*game)->img_cltbl = NULL;
	}
	if ((*game)->img_ext)
	{
		mlx_destroy_image((*game)->mlx, (*game)->img_ext);
		(*game)->img_ext = NULL;
	}
	if ((*game)->img_flr)
	{
		mlx_destroy_image((*game)->mlx, (*game)->img_flr);
		(*game)->img_flr = NULL;
	}
}

static void	ft_exit_image_b(t_game **game)
{
	if ((*game)->img_plr)
	{
		mlx_destroy_image((*game)->mlx, (*game)->img_plr);
		(*game)->img_plr = NULL;
	}
	if ((*game)->img_poe)
	{
		mlx_destroy_image((*game)->mlx, (*game)->img_poe);
		(*game)->img_poe = NULL;
	}
	if ((*game)->img_wl)
	{
		mlx_destroy_image((*game)->mlx, (*game)->img_wl);
		(*game)->img_wl = NULL;
	}
}

void	ft_exit(t_game *game)
{
	free_map(&game);
	ft_exit_image_a(&game);
	ft_exit_image_b(&game);
	if (game->mlx_win)
	{
		mlx_destroy_window(game->mlx, game->mlx_win);
		game->mlx_win = NULL;
	}
	if (game->mlx)
	{
		mlx_destroy_display(game->mlx);
		free(game->mlx);
		game->mlx = NULL;
	}
	free(game);
	exit (1);
}
