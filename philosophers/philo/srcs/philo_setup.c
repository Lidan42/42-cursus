/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo_setup.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 13:21:59 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/08/06 13:22:39 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

static void	init_philo(t_philo *philo, t_data *data, pthread_t *thread)
{
	int	i;

	i = 0;
	while (i < data->philo_nb)
	{
		philo[i].id = i + 1;
		philo[i].nb_of_eat = 0;
		philo[i].dead = 0;
		philo[i].done = 0;
		philo[i].last_meal = data->start_time;
		philo[i].left_fork = &data->forks[i];
		philo[i].right_fork = &data->forks[(i + 1) % data->philo_nb];
		philo[i].thread = thread[i];
		philo[i].data = data;
		i++;
	}
}

static int	init_forks(t_data *data)
{
	int	i;

	data->forks = malloc(sizeof(pthread_mutex_t) * data->philo_nb);
	if (!data->forks)
		return (0);
	i = 0;
	while (i < data->philo_nb)
		pthread_mutex_init(&data->forks[i++], NULL);
	return (1);
}

static int	init_thread(t_philo *philo, t_data *data)
{
	int			i;
	pthread_t	monitor_thread;

	i = 0;
	while (i < data->philo_nb)
	{
		if (pthread_create(&philo[i].thread, NULL, routine, &philo[i]) != 0)
			return (0);
		usleep(100);
		i++;
	}
	if (pthread_create(&monitor_thread, NULL, monitor, philo) != 0)
		return (0);
	pthread_join(monitor_thread, NULL);
	i = 0;
	while (i < data->philo_nb)
		pthread_join(philo[i++].thread, NULL);
	return (1);
}

static int	init_malloc(t_data *data, t_philo **philo, pthread_t **thread)
{
	*philo = malloc(sizeof(t_philo) * data->philo_nb);
	if (!*philo)
		return (0);
	*thread = malloc(sizeof(pthread_t) * data->philo_nb);
	if (!*thread)
	{
		free(*philo);
		return (0);
	}
	return (1);
}

int	setup(t_data *data)
{
	t_philo		*philo;
	pthread_t	*thread;

	if (!init_malloc(data, &philo, &thread))
		return (0);
	if (!init_forks(data))
	{
		free(philo);
		free(thread);
		return (0);
	}
	init_philo(philo, data, thread);
	if (!init_thread(philo, data))
	{
		free_malloc(data, philo, thread);
		return (0);
	}
	free_malloc(data, philo, thread);
	return (1);
}
