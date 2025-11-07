/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_create_map.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lfournie <lfournie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/11 10:10:30 by lfournie          #+#    #+#             */
/*   Updated: 2025/04/29 09:00:31 by lfournie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/so_long.h"

static bool	ft_fill_map(t_game *game, char *path)
{
	char	*line;
	int		fd;
	int		i;

	game->map.tab = ft_calloc(game->map.height, sizeof(char *));
	if (!game->map.tab)
		return (game->map.err_code = -2, false);
	fd = open(path, O_RDONLY);
	if (fd == -1)
		return (game->map.err_code = -1, false);
	i = -1;
	while (++i < game->map.height)
	{
		line = get_next_line(fd);
		if (!line)
			return (game->map.err_code = -5, false);
		line = ft_strtrim(line, "\n");
		game->map.tab[i] = ft_calloc(ft_strlen(line) + 1, sizeof(char));
		if (!game->map.tab[i])
			return (game->map.err_code = -2, free(line), false);
		game->map.tab[i] = ft_memcpy(game->map.tab[i], line, ft_strlen(line));
		free(line);
	}
	close(fd);
	return (true);
}

static bool	ft_set_map(t_game *game, char *path)
{
	char	*line;
	size_t	height;
	int		fd;

	fd = open(path, O_RDONLY);
	if (fd == -1)
		return (game->map.err_code = -1, false);
	line = get_next_line(fd);
	if (!line)
		return (game->map.err_code = -5, false);
	line = ft_strtrim(line, "\n");
	if (!line)
		return (game->map.err_code = -5, false);
	game->map.width = ft_strlen(line);
	height = 0;
	while (line)
	{
		free(line);
		line = get_next_line(fd);
		height++;
	}
	game->map.height = height;
	close(fd);
	return (true);
}

static bool	ft_check_map_a(t_game *g)
{
	int		i;
	int		j;
	int		len_chk_a;
	int		len_chk_b;

	i = 0;
	len_chk_a = ft_strlen(g->map.tab[0]);
	while (i < g->map.height)
	{
		len_chk_b = ft_strlen(g->map.tab[i]);
		if (len_chk_b != len_chk_a)
			return (g->map.err_code = 2, false);
		j = 0;
		while (j < len_chk_b)
		{
			if ((i == 0 || i == g->map.height - 1) && g->map.tab[i][j] != '1')
				return (g->map.err_code = 1, false);
			else if (g->map.tab[i][0] != '1'
				|| g->map.tab[i][len_chk_b - 1] != '1')
				return (g->map.err_code = 1, false);
			j++;
		}
		i++;
	}
	return (true);
}

static bool	ft_check_map_b(t_game *game)
{
	int	i;
	int	j;

	i = 0;
	while (i < game->map.height)
	{
		j = 0;
		while (j < game->map.width)
		{
			if (game->map.tab[i][j] == 'P')
				game->map.nbr_player++;
			else if (game->map.tab[i][j] == 'E')
				game->map.nbr_exit++;
			else if (game->map.tab[i][j] == 'C')
				game->map.nbr_collectible++;
			j++;
		}
		i++;
	}
	if (game->map.nbr_player == 0 || game->map.nbr_player > 1
		|| game->map.nbr_exit == 0 || game->map.nbr_exit > 1
		|| game->map.nbr_collectible == 0)
		return (game->map.err_code = 3, false);
	return (true);
}

bool	ft_create_map(t_game *game, char *path)
{
	ft_init_struct_map(game);
	if (!ft_set_map(game, path))
		return (err_handler(game), false);
	if (game->map.height > 30 || game->map.width > 60)
		return (game->map.err_code = 5, err_handler(game), false);
	if (!ft_fill_map(game, path))
		return (err_handler(game), false);
	if (!ft_check_map_a(game))
		return (err_handler(game), false);
	if (!ft_check_map_b(game))
		return (err_handler(game), false);
	if (!ft_check_invalid_char(game->map.tab, game->map.height,
			game->map.width))
		return (game->map.err_code = 6, err_handler(game), false);
	ft_locate_pos(&game, 'P');
	ft_locate_pos(&game, 'E');
	if (!ft_flood_fill(game))
		return (free_map(&game), false);
	return (true);
}
