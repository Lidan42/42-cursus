/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_cost_calc.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/12 09:35:22 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/06/16 12:11:53 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
// calcul du cout le moins eleve de toute la pile a
int	ft_calc_a_to_b(t_data *data)
{
	int		i;
	t_list	*tmp;

	tmp = data->a;
	i = ft_rarb_case(data, data->a->content);
	while (tmp)
	{
		if (i > ft_rrarrb_case(data, tmp->content))
			i = ft_rrarrb_case(data, tmp->content);
		if (i > ft_rrarb_case(data, tmp->content))
			i = ft_rrarb_case(data, tmp->content);
		if (i > ft_rarrb_case(data, tmp->content))
			i = ft_rarrb_case(data, tmp->content);
		if (i > ft_rarb_case(data, tmp->content))
			i = ft_rarb_case(data, tmp->content);
		tmp = tmp->next;
	}
	return (i);
}

int	ft_calc_b_to_a(t_data *data)
{
	int		i;
	t_list	*tmp;

	tmp = data->b;
	i = ft_a_rarb_case(data, data->b->content);
	while (tmp)
	{
		if (i > ft_a_rrarrb_case(data, tmp->content))
			i = ft_a_rrarrb_case(data, tmp->content);
		if (i > ft_a_rrarb_case(data, tmp->content))
			i = ft_a_rrarb_case(data, tmp->content);
		if (i > ft_a_rarrb_case(data, tmp->content))
			i = ft_a_rarrb_case(data, tmp->content);
		if (i > ft_a_rarb_case(data, tmp->content))
			i = ft_a_rarb_case(data, tmp->content);
		tmp = tmp->next;
	}
	return (i);
}

void	ft_push_a_to_b(t_data *data)
{
	int		i;
	t_list	*tmp;

	while (ft_lstsize(data->a) > 3 && !ft_is_sorted(*data))
	{
		tmp = data->a;
		i = ft_calc_a_to_b(data);
		while (i >= 0 && tmp)
		{
			if (i == ft_rarb_case(data, tmp->content))
				i = ft_rarb(data, tmp->content, 1);
			else if (i == ft_rrarrb_case(data, tmp->content))
				i = ft_rrarrb(data, tmp->content, 1);
			else if (i == ft_rarrb_case(data, tmp->content))
				i = ft_rarrb(data, tmp->content, 1);
			else if (i == ft_rrarb_case(data, tmp->content))
				i = ft_rrarb(data, tmp->content, 1);
			else
				tmp = tmp->next;
		}
	}
}

void	ft_push_b_to_a(t_data *data)
{
	int		i;
	t_list	*tmp;

	while (data->b)
	{
		tmp = data->b;
		i = ft_calc_b_to_a(data);
		while (i >= 0 && tmp)
		{
			if (i == ft_a_rarb_case(data, tmp->content))
				i = ft_rarb(data, tmp->content, 2);
			else if (i == ft_a_rrarrb_case(data, tmp->content))
				i = ft_rrarrb(data, tmp->content, 2);
			else if (i == ft_a_rarrb_case(data, tmp->content))
				i = ft_rarrb(data, tmp->content, 2);
			else if (i == ft_a_rrarb_case(data, tmp->content))
				i = ft_rrarb(data, tmp->content, 2);
			else
				tmp = tmp->next;
		}
	}
}
