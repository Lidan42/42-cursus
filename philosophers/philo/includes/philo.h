/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <dbhujoo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/28 10:01:57 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/08/06 13:29:19 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHILO_H
# define PHILO_H

# include <unistd.h>
# include <stdlib.h>
# include <string.h>
# include <stdio.h>
# include <pthread.h>
# include <sys/time.h>
# include <stdbool.h>

typedef struct s_data
{
	int				philo_nb;
	int				time_to_die;
	int				time_to_eat;
	int				time_to_sleep;
	int				nb_to_eat;
	int				token_nb_to_eat;
	int				stop;
	int				philo_done;
	long long		start_time;
	pthread_mutex_t	*forks;
	pthread_mutex_t	print_lock;
	pthread_mutex_t	state_lock;
}	t_data;

typedef struct philo
{
	int				id;
	int				nb_of_eat;
	int				done;
	int				dead;
	long long		last_meal;
	pthread_t		thread;
	pthread_mutex_t	*left_fork;
	pthread_mutex_t	*right_fork;
	t_data			*data;
}	t_philo;

//PARSE
int			test_args(int argc, char **argv, t_data *data);
//UTILS
void		ft_putstrerr(char *str);
int			ft_atoi(char *str);
long long	get_time_ms(void);
void		free_malloc(t_data *data, t_philo *philo, pthread_t *thread);
//utils printf
void		print_action(t_philo *philo, const char *str);
void		print_dead(t_philo *philo);
//initiate struct + threads
void		init_data(t_data *data, char **argv);
int			setup(t_data *data);
//ROUTINE THREAD
void		*routine(void *arg);
int			is_simulation_stopped(t_data *data);
//Monitoring thread
void		*monitor(void *arg);
#endif
