/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long_check_map2.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/23 10:45:26 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/06/26 11:56:19 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

int	check_rectangle(char **map)
{
	int		i;
	size_t	len_line;

	i = 0;
	len_line = ft_strlen(map[i]);
	i++;
	while (map[i])
	{
		if (ft_strlen(map[i]) != len_line)
			return (0);
		i++;
	}
	return (1);
}

int	check_walls(char **map)
{
	int	i;
	int	x;
	int	y;

	i = 0;
	y = 0;
	x = (int)ft_strlen(map[0]) - 2;
	while (map[y])
		y++;
	while (i < x)
	{
		if (map[0][i] != '1' || map[y - 1][i] != '1')
			return (0);
		i++;
	}
	i = 0;
	while (i < y - 1)
	{
		if (map[i][0] != '1' || map[i][x] != '1')
			return (0);
		i++;
	}
	return (1);
}

void	check_len_map(char **map)
{
	size_t	x;
	int		y;

	y = 0;
	x = ft_strlen(map[0]);
	while (map[y])
		y++;
	if (x >= 31 || y >= 16)
		error_len_map(map);
}

void	check_map(t_data *data)
{
	check_len_map(data->map);
	data->collectible = check_c(data->map);
	if (check_map_char(data->map) == 0)
		error_map(data->map);
	if (check_p(data->map) == 0)
		error_map(data->map);
	if (check_x(data->map) < 0)
		error_map(data->map);
	if (check_e(data->map) == 0)
		error_map(data->map);
	if (check_c(data->map) == 0)
		error_map(data->map);
	if (check_rectangle(data->map) == 0)
		error_map(data->map);
	if (check_walls(data->map) == 0)
		error_map(data->map);
	test_path(data->map);
}
