/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_pos.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/12 14:27:28 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/06/17 09:14:59 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_find_pos_b(t_data data, int nb)
{
	int		i;
	t_list	*tmp;

	tmp = data.b;
	i = 1;
	if (nb > data.b->content && nb < ft_lstlast(data.b)->content)
		i = 0;
	else if (nb > ft_find_max(data.b) || nb < ft_find_min(data.b))
		return (ft_find_pos(data.b, ft_find_max(data.b)));
	else
	{
		while (nb > tmp->content || tmp->next->content > nb)
		{
			tmp = tmp->next;
			i++;
		}
	}
	return (i);
}

int	ft_find_pos_a(t_data data, int nb)
{
	int		i;
	t_list	*tmp;

	tmp = data.a;
	i = 1;
	if (nb < data.a->content && nb > ft_lstlast(data.a)->content)
		i = 0;
	else if (nb > ft_find_max(data.a) || nb < ft_find_min(data.a))
		return (ft_find_pos(data.a, ft_find_min(data.a)));
	else
	{
		while (nb < tmp->content || nb > tmp->next->content)
		{
			tmp = tmp->next;
			i++;
		}
	}
	return (i);
}

int	ft_find_pos(t_list *data, int nb)
{
	int		index;
	t_list	*tmp;

	tmp = data;
	index = 0;
	while (tmp)
	{
		if (tmp->content == nb)
			return (index);
		tmp = tmp->next;
		index++;
	}
	return (-1);
}
