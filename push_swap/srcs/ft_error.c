/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_error.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/28 09:44:40 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/06/09 11:04:54 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
//possibilite de mettre NULL quand on appelle la fonction
void	err_prog(t_data *data, char **argv)
{
	if (data->a)
		ft_lstclear(&data->a);
	if (data->b)
		ft_lstclear(&data->b);
	if (data->split == 1 && argv)
		ft_free(argv);
	write(2, "Error\n", 6);
	exit(1);
}

void	clear_end(t_data *data, char **argv)
{
	if (data->a)
		ft_lstclear(&data->a);
	if (data->b)
		ft_lstclear(&data->b);
	if (data->split == 1 && argv)
		ft_free(argv);
}
