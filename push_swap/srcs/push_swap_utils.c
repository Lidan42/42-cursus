/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/02 09:31:29 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/06/17 10:23:39 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
//check si la str est valide -> ok
int	test_nb(char *argv, t_data data, char **str)
{
	int	i;

	i = 0;
	if (argv[i] == '-' || argv[i] == '+')
		i++;
	if (!ft_isdigit(argv[i]))
		err_prog(&data, str);
	while (ft_isdigit(argv[i]) == 1)
		i++;
	if (argv[i] == '\0')
		return (1);
	return (0);
}

//check si les args sont valide + exit->  ok
void	check_arg(char **argv, int argc, t_data data)
{
	int	i;

	i = 1;
	if (data.split == 1)
		i = 0;
	while (i < argc)
	{
		if (test_nb(argv[i], data, argv) == 0)
			err_prog(&data, argv);
		i++;
	}
}

//maj de argc = nb d arg a traiter en cas de split OK
void	adj_argc(char **argv, int *argc, t_data data)
{
	int	i;

	i = 0;
	if (!argv || !argv[0])
		err_prog(&data, argv);
	while (argv[i])
		i++;
	*argc = i;
}

//atoi dans la liste chainee OK
int	check_atoi(char **argv, char *str, t_data data)
{
	long	res;

	res = ft_atoi(str);
	if (res > 2147483647 || res < -2147483648)
		err_prog(&data, argv);
	return ((int) res);
}

void	check_doublon(t_data data, char **argv)
{
	t_list	*nb;
	t_list	*temp;

	nb = data.a;
	while (nb)
	{
		temp = nb->next;
		while (temp)
		{
			if (nb->content == temp->content)
				err_prog(&data, argv);
			temp = temp->next;
		}
		nb = nb->next;
	}
}
