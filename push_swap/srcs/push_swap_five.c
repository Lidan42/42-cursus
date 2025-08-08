/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_five.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/12 14:26:43 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/06/12 14:26:44 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sort_five(t_data *data)
{
	int	size;
	int	pos;

	size = ft_lstsize(data->a);
	while (size > 3)
	{
		pos = ft_find_pos(data->a, ft_find_min(data->a));
		if (pos == 0)
		{
			pb(data);
			size--;
		}
		else if (pos <= size / 2)
			ra(data, 1);
		else
			rra(data, 1);
	}
	ft_sort_three(data);
	while (data->b)
		pa(data);
}
