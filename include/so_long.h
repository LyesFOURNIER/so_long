/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lfournie <lfournie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/09 12:37:55 by lfournie          #+#    #+#             */
/*   Updated: 2025/04/29 11:18:41 by lfournie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include "../libft/libft.h"
# include <mlx.h>
# include <stdbool.h>

typedef struct s_map
{
	int		err_code;
	int		width;
	int		height;
	int		nbr_exit;
	int		nbr_collectible;
	int		nbr_player;
	int		x_pos_player;
	int		y_pos_player;
	int		x_pos_exit;
	int		y_pos_exit;
	char	**tab;
}					t_map;

typedef struct s_game
{
	void	*mlx;
	void	*mlx_win;
	void	*img_wl;
	void	*img_flr;
	void	*img_ext;
	void	*img_cltbl;
	void	*img_plr;
	void	*img_poe;
	t_map	map;
	int		img_height;
	int		img_width;
	int		count;
}				t_game;

int		ft_key_press(int key_code, t_game *game);

bool	ft_check_path(char *path);
bool	ft_set_game_data(t_game *game);
bool	ft_create_map(t_game *game, char *path);
bool	ft_flood_fill(t_game *game);
bool	ft_check_invalid_char(char **tab, int lim_i, int lim_j);

void	ft_exit(t_game *game);
void	free_flood(t_map **flood);
void	free_map(t_game **game);
void	err_handler(t_game *game);
void	ft_init_struct_map(t_game *game);
void	ft_init_struct_flood(t_map *map);
void	ft_locate_pos(t_game **game, char c);
void	ft_draw_map(t_game *game);
void	ft_up_down(t_game *game, int move);
void	ft_left_right(t_game *game, int move);
int		ft_cross_kill(t_game *game);

#endif