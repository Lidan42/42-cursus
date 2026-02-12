/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long_parsing.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <dbhujoo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/20 11:02:27 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/10/31 11:48:12 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

void	check_arg(int argc, char *map)
{
	int	len;

	if (argc != 2)
	{
		ft_printf("Error\nUne map, pas plus ni moins");
		exit(1);
	}
	len = strlen(map);
	if (len < 4 || ft_strncmp(map + len - 4, ".ber", 4) != 0)
	{
		ft_printf("Error\nMauvais format");
		exit(1);
	}
}

void	ft_open(t_data *data)
{
	size_t	x;
	int		y;

	y = 0;
	data->mlx = mlx_init();
	if (data->mlx == NULL)
	{
		ft_printf("Error\nMLX f	ailed\n");
		free_map(data->map);
		exit(1);
	}
	x = ft_strlen(data->map[0]) - 1;
	while (data->map[y])
		y++;
	data->window = mlx_new_window(data->mlx, x * TILE_SIZE,
			y * TILE_SIZE, "so_long");
	load_map_img(data);
	render_map(data);
	find_p(data, data->map);
	find_x(data, data->map);
}
