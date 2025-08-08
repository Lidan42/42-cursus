/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo_parse.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <dbhujoo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 13:09:59 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/08/06 13:19:25 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

static int	test_argc(int argc)
{
	if (argc < 5 || argc > 6)
	{
		ft_putstrerr("Error\nArguments needed :\n");
		ft_putstrerr("number_of_philosophers time_to_die");
		ft_putstrerr(" time_to_eat time_to_sleep ");
		ft_putstrerr("[number_of_times_each_philosopher_must_eat]");
		return (0);
	}
	return (1);
}

static int	test_argvs(char *argv)
{
	int	i;

	i = 0;
	if (!argv || !argv[0])
		return (0);
	while (argv[i])
	{
		if (argv[i] < '0' || argv[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

int	test_args(int argc, char **argv, t_data *data)
{
	int	i;

	i = 1;
	if (!test_argc(argc))
		return (0);
	data->token_nb_to_eat = 0;
	if (argc == 6)
		data->token_nb_to_eat = 1;
	while (argv[i])
	{
		if (!test_argvs(argv[i]))
		{
			ft_putstrerr("Error\nOnly positive numbers");
			return (0);
		}
		if (ft_atoi(argv[i]) < 1)
		{
			ft_putstrerr("Error\nOnly positive numbers");
			return (0);
		}
		i++;
	}
	return (1);
}
