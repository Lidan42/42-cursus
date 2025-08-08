/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/20 10:30:36 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/06/26 14:46:40 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

void	find_p(t_data *data, char **map)
{
	int	i;
	int	j;

	i = 0;
	while (map[i])
	{
		j = 0;
		while (map[i][j])
		{
			if (map[i][j] == 'P')
			{
				data->playery = i;
				data->playerx = j;
				return ;
			}
			j++;
		}
		i++;
	}
}

void	take_c(t_data *data, int x, int y)
{
	int	i;
	int	j;

	i = 0;
	data->map[y][x] = '0';
	--data->collectible;
	if (data->collectible == 0)
	{
		while (data->map[i])
		{
			j = 0;
			while (data->map[i][j])
			{
				if (data->map[i][j] == 'E')
					data->map[i][j] = 'e';
				j++;
			}
			i++;
		}
	}
}

void	ft_p_move(t_data *data, int x, int y)
{
	if (data->map[y][x] == '1' || data->map[y][x] == 'E')
		return ;
	if (data->map[y][x] == 'C')
		take_c(data, x, y);
	data->moves++;
	ft_printf("Nombre de mouvements : %d \n", data->moves);
	if (data->map[y][x] == 'e')
		end_success(data);
	if (data->map[y][x] == 'X')
	{
		ft_printf("Game over, player touch the ennemy\n");
		free_game(data);
		exit(0);
	}
	data->map[data->playery][data->playerx] = '0';
	data->map[y][x] = 'P';
	data->playery = y;
	data->playerx = x;
	render_map(data);
}

int	ft_key(int key, t_data *data)
{
	if (key == 'w')
		ft_p_move(data, data->playerx, data->playery - 1);
	if (key == 's')
		ft_p_move(data, data->playerx, data->playery + 1);
	if (key == 'a')
		ft_p_move(data, data->playerx - 1, data->playery);
	if (key == 'd')
		ft_p_move(data, data->playerx + 1, data->playery);
	if (check_x(data->map) == 1)
	{
		if (key == 65362)
			ft_x_move(data, data->ennemyx, data->ennemyy - 1);
		if (key == 65364)
			ft_x_move(data, data->ennemyx, data->ennemyy + 1);
		if (key == 65361)
			ft_x_move(data, data->ennemyx - 1, data->ennemyy);
		if (key == 65363)
			ft_x_move(data, data->ennemyx + 1, data->ennemyy);
	}
	if (key == 65307)
	{
		free_game(data);
		exit(0);
	}
	return (0);
}
