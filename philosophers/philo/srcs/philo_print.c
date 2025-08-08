/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo_print.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 13:21:02 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/08/06 13:21:13 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

void	print_action(t_philo *philo, const char *str)
{
	long long	time;

	pthread_mutex_lock(&philo->data->print_lock);
	time = get_time_ms() - philo->data->start_time;
	if (!philo->data->stop)
		printf("%lld %d %s\n", time, philo->id, str);
	pthread_mutex_unlock(&philo->data->print_lock);
}

void	print_dead(t_philo *philo)
{
	long long	time;

	pthread_mutex_lock(&philo->data->state_lock);
	time = get_time_ms() - philo->data->start_time;
	printf("%lld %d died\n", time, philo->id);
	pthread_mutex_unlock(&philo->data->state_lock);
}
