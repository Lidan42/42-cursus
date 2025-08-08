/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long_check_map3.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/23 14:48:14 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/06/30 08:56:56 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

char	**ft_map_copy(char **map)
{
	int		i;
	char	**new_map;

	i = 0;
	while (map[i])
		i++;
	new_map = malloc(sizeof(char *) * (i + 1));
	if (!new_map)
		error_malloc(map);
	i = 0;
	while (map[i])
	{
		new_map[i] = ft_strdup(map[i]);
		if (!new_map[i])
		{
			free_map(new_map);
			error_malloc(map);
		}
		i++;
	}
	new_map[i] = NULL;
	return (new_map);
}

void	flood_fill(char **map, int y, int x)
{
	if (x < 0 || y < 0 || !map[y] || map[y][x] == '\0')
		return ;
	if (map[y][x] == '1' || map[y][x] == 'R' || map[y][x] == 'X'|| map[y][x] == 'E')
		return ;
	map[y][x] = 'R';
	flood_fill(map, y - 1, x);
	flood_fill(map, y + 1, x);
	flood_fill(map, y, x - 1);
	flood_fill(map, y, x + 1);
}

void	test_flood_fill(char **new_map, char **map)
{
	int	x;
	int	y;

	y = 0;
	if (check_c(new_map) != 0)
	{
		free_map(new_map);
		error_map(map);
	}
	while (new_map[y])
	{
		x = 0;
		while (new_map[y][x])
		{
			if (new_map[y][x] == 'C')
			{
				free_map(new_map);
				error_map(map);
			}
			x++;
		}
		y++;
	}
}

void	test_path(char **map)
{
	char	**new_map;
	int		x;
	int		y;

	new_map = ft_map_copy(map);
	y = 0;
	while (new_map[y])
	{
		x = 0;
		while (new_map[y][x])
		{
			if (new_map[y][x] == 'P')
			{
				flood_fill(new_map, y, x);
				test_flood_fill(new_map, map);
				free_map(new_map);
				return ;
			}
			x++;
		}
		y++;
	}
}
