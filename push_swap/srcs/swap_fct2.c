/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_fct2.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <dbhujoo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/05 11:54:26 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/11/19 14:50:20 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_data *data, int token)
{
	t_list	*tmp;
	t_list	*last;

	if (!data->a || !data->a->next)
		return ;
	tmp = data->a;
	data->a = data->a->next;
	last = ft_lstlast(data->a);
	last->next = tmp;
	tmp->next = NULL;
	if (token == 1)
		ft_printf("ra\n");
}

void	rb(t_data *data, int token)
{
	t_list	*tmp;
	t_list	*last;

	if (!data->b || !data->b->next)
		return ;
	tmp = data->b;
	data->b = data->b->next;
	last = ft_lstlast(data->b);
	last->next = tmp;
	tmp->next = NULL;
	if (token == 1)
		ft_printf("rb\n");
}

void	rr(t_data *data)
{
	ra(data, 0);
	rb(data, 0);
	ft_printf("rr\n");
}

void	rra(t_data *data, int token)
{
	t_list	*tmp;
	t_list	*last;

	if (!data->a || !data->a->next)
		return ;
	tmp = data->a;
	while (tmp->next->next)
		tmp = tmp->next;
	last = ft_lstlast(data->a);
	last->next = data->a;
	data->a = last;
	tmp->next = NULL;
	if (token == 1)
		ft_printf("rra\n");
}

void	rrb(t_data *data, int token)
{
	t_list	*tmp;
	t_list	*last;

	if (!data->b || !data->b->next)
		return ;
	tmp = data->b;
	while (tmp->next->next)
		tmp = tmp->next;
	last = ft_lstlast(data->b);
	last->next = data->b;
	data->b = last;
	tmp->next = NULL;
	if (token == 1)
		ft_printf("rrb\n");
}
