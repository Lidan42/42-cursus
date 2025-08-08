/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_cost_push.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/12 16:21:36 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/06/16 15:05:39 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_rarb(t_data *data, int nb, int token)
{
	if (token == 1)
	{
		while (data->a->content != nb && ft_find_pos_b(*data, nb) > 0)
			rr(data);
		while (data->a->content != nb)
			ra(data, 1);
		while (ft_find_pos_b(*data, nb) > 0)
			rb(data, 1);
		pb(data);
	}
	else
	{
		while (data->b->content != nb && ft_find_pos_a(*data, nb) > 0)
			rr(data);
		while (data->b->content != nb)
			rb(data, 1);
		while (ft_find_pos_a(*data, nb) > 0)
			ra(data, 1);
		pa(data);
	}
	return (-1);
}

int	ft_rrarrb(t_data *data, int nb, int token)
{
	if (token == 1)
	{
		while (data->a->content != nb && ft_find_pos_b(*data, nb) > 0)
			rrr(data);
		while (data->a->content != nb)
			rra(data, 1);
		while (ft_find_pos_b(*data, nb) > 0)
			rrb(data, 1);
		pb(data);
	}
	else
	{
		while (data->b->content != nb && ft_find_pos_b(*data, nb) > 0)
			rrr(data);
		while (data->b->content != nb)
			rrb(data, 1);
		while (ft_find_pos_a(*data, nb) > 0)
			rra(data, 1);
		pa(data);
	}
	return (-1);
}

int	ft_rrarb(t_data *data, int nb, int token)
{
	if (token == 1)
	{
		while (data->a->content != nb)
			rra(data, 1);
		while (ft_find_pos_b(*data, nb) > 0)
			rb(data, 1);
		pb(data);
	}
	else
	{
		while (data->b->content != nb)
			rb(data, 1);
		while (ft_find_pos_a(*data, nb) > 0)
			rra(data, 1);
		pa(data);
	}
	return (-1);
}

int	ft_rarrb(t_data *data, int nb, int token)
{
	if (token == 1)
	{
		while (data->a->content != nb)
			ra(data, 1);
		while (ft_find_pos_b(*data, nb) > 0)
			rrb(data, 1);
		pb(data);
	}
	else
	{
		while (data->b->content != nb)
			rrb(data, 1);
		while (ft_find_pos_a(*data, nb) > 0)
			ra(data, 1);
		pa(data);
	}
	return (-1);
}
