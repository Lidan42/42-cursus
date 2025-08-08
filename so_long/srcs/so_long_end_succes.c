/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long_end_succes.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/25 11:18:04 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/06/25 13:18:24 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

void	end_success(t_data *data)
{
	put_count_screen(data);
	ft_printf("Victoire !\n");
	free_game(data);
	exit(0);
}
