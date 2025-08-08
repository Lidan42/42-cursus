/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_cost2.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/16 11:21:30 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/06/16 14:33:45 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_a_rarb_case(t_data *data, int nb)
{
	int	i;

	i = ft_find_pos_a(*data, nb);
	if (i < ft_find_pos(data->b, nb))
		i = ft_find_pos(data->b, nb);
	return (i);
}

int	ft_a_rrarrb_case(t_data *data, int nb)
{
	int	rra;
	int	rrb;

	rra = ft_lstsize(data->a) - ft_find_pos_a(*data, nb);
	rrb = ft_lstsize(data->b) - ft_find_pos(data->b, nb);
	if (rrb > rra)
		return (rrb);
	else
		return (rra);
}

int	ft_a_rrarb_case(t_data *data, int nb)
{
	int	i;

	i = 0;
	if (ft_find_pos_a(*data, nb) != 0)
		i = ft_lstsize(data->a) - ft_find_pos_a(*data, nb);
	i = i + ft_find_pos(data->b, nb);
	return (i);
}

int	ft_a_rarrb_case(t_data *data, int nb)
{
	int	i;

	i = 0;
	if (ft_find_pos(data->b, nb) != 0)
		i = ft_lstsize(data->b) - ft_find_pos(data->b, nb);
	i = i + ft_find_pos_a(*data, nb);
	return (i);
}
