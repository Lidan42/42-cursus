/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo_routine.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <dbhujoo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 13:21:22 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/08/07 09:13:17 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

static void	take_forks(t_philo *philo)
{
	pthread_mutex_t	*first;
	pthread_mutex_t	*second;

	if (philo->id % 2 == 0)
		usleep(1000);
	if (philo->left_fork < philo->right_fork)
	{
		first = philo->left_fork;
		second = philo->right_fork;
	}
	else
	{
		first = philo->right_fork;
		second = philo->left_fork;
	}
	pthread_mutex_lock(first);
	print_action(philo, "has taken a fork");
	pthread_mutex_lock(second);
	print_action(philo, "has taken a fork");
}

static int	eating(t_philo *philo)
{
	take_forks(philo);
	print_action(philo, "is eating");
	pthread_mutex_lock(&philo->data->state_lock);
	philo->last_meal = get_time_ms();
	philo->nb_of_eat++;
	pthread_mutex_unlock(&philo->data->state_lock);
	if (usleep(philo->data->time_to_eat * 1000) != 0)
		return (0);
	pthread_mutex_unlock(philo->right_fork);
	pthread_mutex_unlock(philo->left_fork);
	if (philo->data->token_nb_to_eat
		&& philo->nb_of_eat >= philo->data->nb_to_eat)
		return (0);
	return (1);
}

int	is_simulation_stopped(t_data *data)
{
	int	stopped;

	pthread_mutex_lock(&data->state_lock);
	stopped = data->stop;
	pthread_mutex_unlock(&data->state_lock);
	return (stopped);
}

static int	one_philo(t_philo *philo)
{
	pthread_mutex_lock(philo->left_fork);
	print_action(philo, "has taken a fork");
	if (usleep(philo->data->time_to_die * 1000) != 0)
		return (0);
	pthread_mutex_unlock(philo->left_fork);
	return (1);
}

void	*routine(void *arg)
{
	t_philo	*philo;

	philo = (t_philo *)arg;
	if (philo->data->philo_nb == 1)
	{
		one_philo(philo);
		return (NULL);
	}
	while (1)
	{
		if (is_simulation_stopped(philo->data))
			return (NULL);
		if (!eating(philo))
			return (NULL);
		print_action(philo, "is sleeping");
		if (usleep(philo->data->time_to_sleep * 1000) != 0)
			return (NULL);
		print_action(philo, "is thinking");
	}
	return (NULL);
}
