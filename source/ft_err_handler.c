/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_err_handler.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lfournie <lfournie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/17 13:07:46 by lfournie          #+#    #+#             */
/*   Updated: 2025/04/29 09:01:25 by lfournie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/so_long.h"

bool	ft_check_invalid_char(char **tab, int lim_i, int lim_j)
{
	int	i;
	int	j;

	i = 0;
	while (i < lim_i)
	{
		j = 0;
		while (j < lim_j)
		{
			if (!(tab[i][j] == '1' || tab[i][j] == '0' || tab[i][j] == 'P'
			|| tab[i][j] == 'C' || tab[i][j] == 'E'))
				return (false);
			j++;
		}
		i++;
	}
	return (true);
}

bool	ft_check_path(char *path)
{
	int		i;
	int		len;
	char	*ber;

	ber = ".ber";
	i = 3;
	len = ft_strlen(path);
	while (i >= 0)
	{
		if (path[len - 1] != ber[i])
		{
			ft_printf("Error\nInvalid file type\n");
			return (false);
		}
		len--;
		i--;
	}
	return (true);
}

static void	err_cases_a(t_game **game)
{
	if ((*game)->map.err_code == -1)
		ft_printf("Program has failed to open map file\n");
	else if ((*game)->map.err_code == -2)
		ft_printf("Map memory allocation has failed\n");
	else if ((*game)->map.err_code == -3)
		ft_printf("Flood copy memory allocation has failed\n");
	else if ((*game)->map.err_code == -4)
	{	
		ft_printf("Program has failed to load textures ");
		ft_printf("or mlx window has failed to open\n");
	}
	else if ((*game)->map.err_code == -5)
		ft_printf("Map is empty or program has failed to read map\n");
	else if ((*game)->map.err_code == -6)
		ft_printf("Mlx initialisation has failed\n");
}

static void	err_cases_b(t_game **game)
{
	if ((*game)->map.err_code == 1)
		ft_printf("Map must be surrounded by walls\n");
	else if ((*game)->map.err_code == 2)
		ft_printf("Map must be a rectangle\n");
	else if ((*game)->map.err_code == 3)
	{
		ft_printf("Map must contain exactly one exit, ");
		ft_printf("one player starting point and at least one collectible\n");
	}
	else if ((*game)->map.err_code == 4)
		ft_printf("The exit and all collectibles must be reachable\n");
	else if ((*game)->map.err_code == 5)
	{
		ft_printf("Map size exceed screen size\n");
		ft_printf("Maximum map height is 30\nMaximum map width is 60\n");
	}
	else if ((*game)->map.err_code == 6)
	{
		ft_printf("Map contain invalid character(s)\n");
		ft_printf("Valid character are '0', '1', 'P', 'C' and 'E'\n");
	}
}

void	err_handler(t_game *game)
{
	ft_printf("Error\n");
	if (game->map.err_code < 0)
		err_cases_a(&game);
	else if (game->map.err_code > 0)
		err_cases_b(&game);
	ft_exit(game);
}
