/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lfournie <lfournie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/10 08:12:32 by lfournie          #+#    #+#             */
/*   Updated: 2025/05/02 11:30:09 by lfournie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/so_long.h"

int	ft_cross_kill(t_game *game)
{
	ft_exit(game);
	exit (1);
}

void	init_game(t_game *game)
{
	game->img_wl = NULL;
	game->img_flr = NULL;
	game->img_ext = NULL;
	game->img_cltbl = NULL;
	game->img_plr = NULL;
	game->img_poe = NULL;
	game->mlx = NULL;
	game->mlx_win = NULL;
}

int	main(int ac, char **av)
{
	t_game	*game;

	if (ac != 2)
	{
		ft_printf("Error\nOnly takes one argument\n");
		return (0);
	}
	if (!ft_check_path(av[1]))
		return (1);
	game = malloc (sizeof(t_game));
	if (!game)
		return (1);
	init_game(game);
	if (!ft_create_map(game, av[1]))
		return (free(game), 1);
	if (!ft_set_game_data(game))
		return (err_handler(game), 1);
	ft_draw_map(game);
	mlx_key_hook(game->mlx_win, ft_key_press, game);
	mlx_hook(game->mlx_win, 17, (1L << 17), &ft_cross_kill, game);
	mlx_loop(game->mlx);
	free(game);
	return (0);
}
