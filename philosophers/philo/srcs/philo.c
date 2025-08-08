/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 13:08:33 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/08/06 13:09:42 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

int	main(int argc, char **argv)
{
	t_data	data;

	memset(&data, 0, sizeof(t_data));
	if (!test_args(argc, argv, &data))
		return (1);
	init_data(&data, argv);
	data.start_time = get_time_ms();
	if (data.nb_to_eat < 1 && data.token_nb_to_eat)
	{
		pthread_mutex_destroy(&data.print_lock);
		pthread_mutex_destroy(&data.state_lock);
		return (0);
	}
	if (!setup(&data))
	{
		write(2, "error\n", 6);
		pthread_mutex_destroy(&data.print_lock);
		pthread_mutex_destroy(&data.state_lock);
		return (1);
	}
	pthread_mutex_destroy(&data.print_lock);
	pthread_mutex_destroy(&data.state_lock);
	return (0);
}
