/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_index.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 11:05:29 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/06/18 10:10:33 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_index(t_data data, char **argv)
{
	int		*index;
	int		size;
	int		i;
	t_list	*tmp;

	i = 0;
	tmp = data.a;
	size = ft_lstsize(data.a);
	index = malloc(sizeof(int) * size);
	if (!index)
		err_prog(&data, argv);
	while (tmp)
	{
		index[i] = tmp->content;
		tmp = tmp->next;
		i++;
	}
	ft_sort_list(index, size);
	ft_replace(data, index, size);
	free(index);
}

void	ft_sort_list(int *index, int size)
{
	int	i;
	int	j;
	int	swap;

	i = 0;
	while (i < size)
	{
		j = 1;
		while (i + j < size)
		{
			if (index[i] > index[i + j])
			{
				swap = index[i];
				index[i] = index[i + j];
				index[i + j] = swap;
			}
			j++;
		}
		i++;
	}
}

int	ft_get_index(int nb, int *index, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (nb == index[i])
			return (i);
		i++;
	}
	return (i);
}

void	ft_replace(t_data data, int *index, int size)
{
	t_list	*tmp;

	tmp = data.a;
	while (tmp)
	{
		tmp->content = ft_get_index(tmp->content, index, size);
		tmp = tmp->next;
	}
}

int	ft_is_sorted(t_data data)
{
	t_list	*tmp;

	tmp = data.a;
	while (tmp && tmp->next)
	{
		if (tmp->content > tmp->next->content)
			return (0);
		tmp = tmp->next;
	}
	return (1);
}
