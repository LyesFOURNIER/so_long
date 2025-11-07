/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_init_struct.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lfournie <lfournie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/17 09:47:29 by lfournie          #+#    #+#             */
/*   Updated: 2025/04/29 08:57:49 by lfournie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/so_long.h"

void	ft_init_struct_flood(t_map *map)
{	
	map->err_code = 0;
	map->width = 0;
	map->height = 0;
	map->nbr_exit = 0;
	map->nbr_collectible = 0;
	map->nbr_player = 0;
	map->x_pos_player = 0;
	map->y_pos_player = 0;
	map->x_pos_exit = 0;
	map->y_pos_exit = 0;
	map->tab = NULL;
}

void	ft_init_struct_map(t_game *game)
{	
	game->map.err_code = 0;
	game->map.width = 0;
	game->map.height = 0;
	game->map.nbr_exit = 0;
	game->map.nbr_collectible = 0;
	game->map.nbr_player = 0;
	game->map.x_pos_player = 0;
	game->map.y_pos_player = 0;
	game->map.x_pos_exit = 0;
	game->map.y_pos_exit = 0;
	game->map.tab = NULL;
}

bool	ft_set_game_data(t_game *game)
{
	game->mlx = mlx_init();
	if (!game->mlx)
		return (game->map.err_code = -6, false);
	game->mlx_win = mlx_new_window(game->mlx, (game->map.width * 32),
			(game->map.height * 32), "so_long");
	game->img_height = 32;
	game->img_width = 32;
	game->count = 0;
	game->img_wl = mlx_xpm_file_to_image (game->mlx, "./texture/1.xpm",
			&game->img_width, &game->img_height);
	game->img_flr = mlx_xpm_file_to_image (game->mlx, "./texture/0.xpm",
			&game->img_width, &game->img_height);
	game->img_cltbl = mlx_xpm_file_to_image (game->mlx, "./texture/C.xpm",
			&game->img_width, &game->img_height);
	game->img_plr = mlx_xpm_file_to_image (game->mlx, "./texture/P.xpm",
			&game->img_width, &game->img_height);
	game->img_ext = mlx_xpm_file_to_image (game->mlx, "./texture/E.xpm",
			&game->img_width, &game->img_height);
	game->img_poe = mlx_xpm_file_to_image (game->mlx, "./texture/PoE.xpm",
			&game->img_width, &game->img_height);
	if (!game->img_wl || !game->img_flr || !game->img_cltbl
		|| !game->img_ext || !game->img_plr || !game->img_poe || !game->mlx_win)
		return (game->map.err_code = -4, false);
	return (true);
}
