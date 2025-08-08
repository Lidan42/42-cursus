/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo_monitor.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <dbhujoo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 13:19:59 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/08/07 09:12:27 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

static int	check_nb_of_eat(t_philo *philo, t_data *data)
{
	pthread_mutex_lock(&data->state_lock);
	if (data->token_nb_to_eat && philo->nb_of_eat >= data->nb_to_eat
		&& philo->done == 0)
	{
		philo->done = 1;
		data->philo_done++;
		pthread_mutex_unlock(&data->state_lock);
		return (1);
	}
	pthread_mutex_unlock(&data->state_lock);
	return (0);
}

static int	check_dead(t_philo *philo, t_data *data)
{
	pthread_mutex_lock(&philo->data->state_lock);
	if (get_time_ms() - philo->last_meal > data->time_to_die)
	{
		pthread_mutex_unlock(&philo->data->state_lock);
		pthread_mutex_lock(&data->print_lock);
		data->stop = 1;
		print_dead(philo);
		pthread_mutex_unlock(&data->print_lock);
		pthread_mutex_lock(&philo->data->print_lock);
		philo->data->stop = 1;
		pthread_mutex_unlock(&philo->data->print_lock);
		return (1);
	}
	pthread_mutex_unlock(&philo->data->state_lock);
	return (0);
}

static void	philo_done(t_data *data)
{
	pthread_mutex_lock(&data->state_lock);
	data->stop = 1;
	pthread_mutex_unlock(&data->state_lock);
}

void	*monitor(void *arg)
{
	t_philo	*philo;
	t_data	*data;
	int		i;

	philo = (t_philo *)arg;
	data = philo[0].data;
	while (1)
	{
		i = 0;
		while (i < data->philo_nb)
		{
			if (check_nb_of_eat(&philo[i], data))
				return (NULL);
			if (i > data->philo_nb)
				return (NULL);
			if (check_dead(&philo[i], data))
				return (NULL);
			if (data->philo_done == data->philo_nb)
				return (philo_done(data), NULL);
			if (usleep(1000) != 0)
				return (NULL);
		}
		i++;
	}
	return (NULL);
}
