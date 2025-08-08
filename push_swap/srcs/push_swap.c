/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/28 10:06:24 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/06/18 10:10:14 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list	*ft_crea_a(char **argv, int argc, t_data data)
{
	int		i;
	t_list	*a;
	t_list	*tmp;

	i = 1;
	if (data.split == 1)
		i = 0;
	a = NULL;
	a = ft_lstnew(check_atoi(argv, argv[i], data));
	i++;
	if (!a)
		err_prog(&data, argv);
	while (i < argc)
	{
		tmp = ft_lstnew((check_atoi(argv, argv[i++], data)));
		if (!tmp)
			err_prog(&data, argv);
		ft_lstadd_back(&a, tmp);
	}
	return (a);
}

int	main(int argc, char **argv)
{
	t_data	data;

	data.a = NULL;
	data.b = NULL;
	data.split = 0;
	if (argc == 1)
		return (0);
	if (argc == 2)
	{
		data.split = 1;
		argv = ft_split(argv[1], ' ');
		if (!argv)
			err_prog(&data, argv);
		adj_argc(argv, &argc, data);
	}
	check_arg(argv, argc, data);
	data.a = ft_crea_a(argv, argc, data);
	check_doublon(data, argv);
	if (!ft_is_sorted(data))
	{
		ft_index(data, argv);
		ft_sort_a(&data);
	}
	clear_end(&data, argv);
}
