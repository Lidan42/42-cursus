/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 11:52:27 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/06/26 11:11:46 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

int	main(int argc, char **argv)
{
	t_data	data;

	check_arg(argc, argv[1]);
	data.map = read_map(argv[1]);
	check_map(&data);
	data.moves = 0;
	ft_open(&data);
	mlx_key_hook(data.window, ft_key, &data);
	mlx_hook(data.window, 17, 0, &close_window, &data);
	mlx_loop(data.mlx);
	free_game(&data);
	return (0);
}
