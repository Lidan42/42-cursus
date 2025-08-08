/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_fct.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/29 13:19:50 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/06/05 14:57:04 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_data *data, int token)
{
	int		tmp;
	int		tmp2;
	t_list	*a_tmp;

	if (!data->a || !data->a->next)
		return ;
	tmp = data->a->content;
	a_tmp = data->a->next;
	tmp2 = a_tmp->content;
	a_tmp->content = tmp;
	data->a->content = tmp2;
	if (token == 1)
		ft_printf("sa\n");
}

void	sb(t_data *data, int token)
{
	int		tmp;
	int		tmp2;
	t_list	*b_tmp;

	if (!data->b || !data->b->next)
		return ;
	tmp = data->b->content;
	b_tmp = data->b->next;
	tmp2 = b_tmp->content;
	b_tmp->content = tmp;
	data->b->content = tmp2;
	if (token == 1)
		ft_printf("sb\n");
}

void	ss(t_data *data)
{
	sa(data, 0);
	sb(data, 0);
	ft_printf("ss\n");
}

void	pa(t_data *data)
{
	t_list	*tmp;

	if (!data->b)
		return ;
	tmp = data->b;
	data->b = data->b->next;
	tmp->next = data->a;
	data->a = tmp;
	ft_printf("pa\n");
}

void	pb(t_data *data)
{
	t_list	*tmp;

	if (!data->a)
		return ;
	tmp = data->a;
	data->a = data->a->next;
	tmp->next = data->b;
	data->b = tmp;
	ft_printf("pb\n");
}
