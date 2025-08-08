/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long_utils2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/26 10:07:17 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/06/26 11:13:48 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

void	find_x(t_data *data, char **map)
{
	int	i;
	int	j;

	i = 0;
	while (map[i])
	{
		j = 0;
		while (map[i][j])
		{
			if (map[i][j] == 'X')
			{
				data->ennemyy = i;
				data->ennemyx = j;
				return ;
			}
			j++;
		}
		i++;
	}
}

void	ft_x_move(t_data *data, int x, int y)
{
	if (data->map[y][x] == '1' || data->map[y][x] == 'E' ||
		data->map[y][x] == 'C' || data->map[y][x] == 'e')
		return ;
	if (data->map[y][x] == 'P')
	{
		ft_printf("Game Over, ennemy won\n");
		free_game(data);
		exit(0);
	}
	data->map[data->ennemyy][data->ennemyx] = '0';
	data->map[y][x] = 'X';
	data->ennemyy = y;
	data->ennemyx = x;
	render_map(data);
}
