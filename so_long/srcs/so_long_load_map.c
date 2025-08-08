/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long_load_map.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/24 10:53:48 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/06/26 10:38:26 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

void	put_count_screen(t_data *data)
{
	char	*tmp;

	tmp = ft_itoa(data->moves);
	if (!tmp)
		error_malloc_destroy(data);
	mlx_string_put(data->mlx, data->window, 17, 40, 0xFFFFFF, tmp);
	free(tmp);
}

void	load_map_img(t_data *data)
{
	int	w;
	int	h;

	data->img_wall = mlx_xpm_file_to_image(data->mlx,
			"textures/wall.xpm", &w, &h);
	data->img_floor = mlx_xpm_file_to_image(data->mlx,
			"textures/floor.xpm", &w, &h);
	data->img_player = mlx_xpm_file_to_image(data->mlx,
			"textures/player.xpm", &w, &h);
	data->img_collect = mlx_xpm_file_to_image(data->mlx,
			"textures/collect.xpm", &w, &h);
	data->img_exit = mlx_xpm_file_to_image(data->mlx,
			"textures/exit.xpm", &w, &h);
	data->img_exit2 = mlx_xpm_file_to_image(data->mlx,
			"textures/exit2.xpm", &w, &h);
	data->img_ennemy = mlx_xpm_file_to_image(data->mlx,
			"textures/ennemy.xpm", &w, &h);
	if ((!data->img_wall || !data->img_floor || !data->img_player)
		|| (!data->img_collect || !data->img_exit || !data->img_exit2)
		|| (!data->img_ennemy))
		error_textures_destroy(data);
}

void	ft_img_to_win(t_data *data, int *x, int *y)
{
	if (data->map[*y][*x] == 'P')
		mlx_put_image_to_window(data->mlx,
			data->window, data->img_player, *x * TILE_SIZE, *y * TILE_SIZE);
	else if (data->map[*y][*x] == 'C')
		mlx_put_image_to_window(data->mlx,
			data->window, data->img_collect, *x * TILE_SIZE, *y * TILE_SIZE);
	else if (data->map[*y][*x] == 'E')
		mlx_put_image_to_window(data->mlx,
			data->window, data->img_exit, *x * TILE_SIZE, *y * TILE_SIZE);
	else if (data->map[*y][*x] == 'e')
		mlx_put_image_to_window(data->mlx,
			data->window, data->img_exit2, *x * TILE_SIZE, *y * TILE_SIZE);
	else if (data->map[*y][*x] == 'X')
		mlx_put_image_to_window(data->mlx,
			data->window, data->img_ennemy, *x * TILE_SIZE, *y * TILE_SIZE);
}

void	render_map(t_data *data)
{
	int	x;
	int	y;

	y = 0;
	while (data->map[y])
	{
		x = 0;
		while (data->map[y][x])
		{
			if (data->map[y][x] == '1')
				mlx_put_image_to_window(data->mlx,
					data->window, data->img_wall, x * TILE_SIZE, y * TILE_SIZE);
			else if (data->map[y][x] == '0')
				mlx_put_image_to_window(data->mlx,
					data->window, data->img_floor,
					x * TILE_SIZE, y * TILE_SIZE);
			else
				ft_img_to_win(data, &x, &y);
			x++;
		}
		y++;
	}
	put_count_screen(data);
}
