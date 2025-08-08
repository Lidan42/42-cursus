/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_cost.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/12 11:27:56 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/06/12 12:05:47 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_rarb_case(t_data *data, int nb)
{
	int	i;

	i = ft_find_pos_b(*data, nb);
	if (i < ft_find_pos(data->a, nb))
		i = ft_find_pos(data->a, nb);
	return (i);
}

int	ft_rrarrb_case(t_data *data, int nb)
{
	int	rra;
	int	rrb;

	rra = ft_lstsize(data->a) - ft_find_pos(data->a, nb);
	rrb = ft_lstsize(data->b) - ft_find_pos_b(*data, nb);
	if (rra > rrb)
		return (rra);
	else
		return (rrb);
}

int	ft_rarrb_case(t_data *data, int nb)
{
	int	i;

	i = 0;
	if (ft_find_pos_b(*data, nb) != 0)
		i = ft_lstsize(data->b) - ft_find_pos_b(*data, nb);
	i = i + ft_find_pos(data->a, nb);
	return (i);
}

int	ft_rrarb_case(t_data *data, int nb)
{
	int	i;

	i = 0;
	if (ft_find_pos(data->a, nb) != 0)
		i = ft_lstsize(data->a) - ft_find_pos(data->a, nb);
	i = i + ft_find_pos_b(*data, nb);
	return (i);
}
