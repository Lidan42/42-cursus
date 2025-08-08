/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_algo.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/11 14:41:00 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/06/17 09:15:47 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_setup_b(t_data *data)
{
	if (ft_lstsize(data->a) > 3 && !ft_is_sorted(*data))
		pb(data);
	if (ft_lstsize(data->a) > 3 && !ft_is_sorted(*data))
		pb(data);
	if (ft_lstsize(data->a) > 3 && !ft_is_sorted(*data))
		ft_push_a_to_b(data);
	if (!ft_is_sorted(*data))
		ft_sort_three(data);
}

void	ft_final_rota(t_data *data)
{
	if (ft_find_pos(data->a, ft_find_min(data->a)) > ft_lstsize(data->a) / 2)
	{
		while (data->a->content != ft_find_min(data->a))
			rra(data, 1);
	}
	else
	{
		while (data->a->content != ft_find_min(data->a))
			ra(data, 1);
	}	
}

void	ft_sort_a(t_data *data)
{
	int	size;

	size = ft_lstsize(data->a);
	if (size == 2)
	{
		if (data->a->content > data->a->next->content)
			sa(data, 1);
	}
	else if (size == 3)
		ft_sort_three(data);
	else if (size <= 5)
		ft_sort_five(data);
	else
	{
		ft_setup_b(data);
		ft_push_b_to_a(data);
		if (!ft_is_sorted(*data))
			ft_final_rota(data);
	}
}
