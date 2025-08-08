/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_error.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/23 13:34:25 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/06/26 11:06:01 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

void	error_map(char **map)
{
	ft_printf("Error\nInvalid map data\n");
	free_map(map);
	exit(1);
}

void	error_len_map(char **map)
{
	ft_printf("Error\nInvalid map len\n");
	free_map(map);
	exit(1);
}

void	error_malloc(char **map)
{
	if (map)
		free_map(map);
	ft_printf("Error\nMemory issue\n");
	exit(1);
}

void	error_malloc_destroy(t_data *data)
{
	if (data->img_floor)
		mlx_destroy_image(data->mlx, data->img_floor);
	if (data->img_wall)
		mlx_destroy_image(data->mlx, data->img_wall);
	if (data->img_player)
		mlx_destroy_image(data->mlx, data->img_player);
	if (data->img_ennemy)
		mlx_destroy_image(data->mlx, data->img_ennemy);
	if (data->img_exit)
		mlx_destroy_image(data->mlx, data->img_exit);
	if (data->img_exit2)
		mlx_destroy_image(data->mlx, data->img_exit2);
	if (data->img_collect)
		mlx_destroy_image(data->mlx, data->img_collect);
	mlx_destroy_window(data->mlx, data->window);
	mlx_destroy_display(data->mlx);
	free_map(data->map);
	ft_printf("Error\nMemory issue\n");
	exit(1);
}

void	error_textures_destroy(t_data *data)
{
	if (data->img_floor)
		mlx_destroy_image(data->mlx, data->img_floor);
	if (data->img_wall)
		mlx_destroy_image(data->mlx, data->img_wall);
	if (data->img_player)
		mlx_destroy_image(data->mlx, data->img_player);
	if (data->img_ennemy)
		mlx_destroy_image(data->mlx, data->img_ennemy);
	if (data->img_exit)
		mlx_destroy_image(data->mlx, data->img_exit);
	if (data->img_exit2)
		mlx_destroy_image(data->mlx, data->img_exit2);
	if (data->img_collect)
		mlx_destroy_image(data->mlx, data->img_collect);
	if (data->window)
		mlx_destroy_window(data->mlx, data->window);
	if (data->mlx)
		mlx_destroy_display(data->mlx);
	free_map(data->map);
	free(data->mlx);
	ft_printf("Error\nMissing or invalid textures\n");
	exit(1);
}
