/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_game.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lfournie <lfournie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/24 10:26:20 by lfournie          #+#    #+#             */
/*   Updated: 2025/04/29 09:08:36 by lfournie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/so_long.h"

static void	ft_draw_map_cases(t_game **game, char c, int x, int y)
{
	if ((x == (*game)->map.x_pos_player - 1
			&& y == (*game)->map.y_pos_player - 1)
		&& ((*game)->map.x_pos_player == (*game)->map.x_pos_exit
			&& (*game)->map.y_pos_player == (*game)->map.y_pos_exit))
		mlx_put_image_to_window((*game)->mlx, (*game)->mlx_win,
			(*game)->img_poe, x * 32, y * 32);
	else if (x == (*game)->map.x_pos_player - 1
		&& y == (*game)->map.y_pos_player - 1)
		mlx_put_image_to_window((*game)->mlx, (*game)->mlx_win,
			(*game)->img_plr, x * 32, y * 32);
	else if (c == '0' || c == 'P' )
		mlx_put_image_to_window((*game)->mlx, (*game)->mlx_win,
			(*game)->img_flr, x * 32, y * 32);
	else if (c == '1')
		mlx_put_image_to_window((*game)->mlx, (*game)->mlx_win,
			(*game)->img_wl, x * 32, y * 32);
	else if (c == 'E')
		mlx_put_image_to_window((*game)->mlx, (*game)->mlx_win,
			(*game)->img_ext, x * 32, y * 32);
	else if (c == 'C')
		mlx_put_image_to_window((*game)->mlx, (*game)->mlx_win,
			(*game)->img_cltbl, x * 32, y * 32);
}

void	ft_draw_map(t_game *game)
{
	int	i;
	int	j;

	i = -1;
	while (++i < game->map.height)
	{
		j = -1;
		while (++j < game->map.width)
		{
			ft_draw_map_cases(&game, game->map.tab[i][j], j, i);
		}
	}
}

int	ft_key_press(int key_code, t_game *game)
{
	if (key_code == 119)
		ft_up_down(game, -1);
	else if (key_code == 115)
		ft_up_down(game, 1);
	else if (key_code == 97)
		ft_left_right(game, -1);
	else if (key_code == 100)
		ft_left_right(game, 1);
	else if (key_code == 65307)
	{
		ft_exit(game);
		exit (1);
	}
	ft_draw_map(game);
	return (1);
}
