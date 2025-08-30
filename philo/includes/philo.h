/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kkc <kkc@student.hive.fi>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/17 16:22:06 by kkc               #+#    #+#             */
/*   Updated: 2025/07/17 16:22:08 by kkc              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHILO_H
# define PHILO_H

# include <stdio.h>
# include <unistd.h>
# include <stdlib.h>
# include <threads.h>
# include <pthread.h>
# include <limits.h>
# include <sys/time.h>
# include <stdbool.h>

typedef struct s_table	t_table;

typedef struct s_philo
{
	long			id;
	long			last_meal_t;
	long			meals_eaten;
	pthread_mutex_t	*left_fork;
	pthread_mutex_t	*right_fork;
	t_table			*table;
}	t_philo;

typedef struct s_table
{
	long			total_philo;
	long			time_to_die;
	long			time_to_eat;
	long			time_to_sleep;
	long			required_meals;
	long			start_time;
	int				stop;
	pthread_mutex_t	*forks;
	pthread_mutex_t	table_mutex;
	pthread_mutex_t	print_mutex;
	pthread_mutex_t	start_mutex;
	int				start_flag;
	t_philo			*philo;
}	t_table;

long	ft_atol(char *str);
int		ft_checkargs(int argc, char *argv[]);
int		ft_validateargs(int argc, char *argv[]);
void	ft_printusage(void);
int		ft_inittable(t_table *table, int argc, char *argv[]);
void	ft_initphilos(t_table *table);
int		ft_setuptable(t_table *table);
int		create_philos(t_table *table, pthread_t *threads);
int		join_philos(pthread_t *threads, t_table *table);
void	*philo_task(void *arg);
long	ft_gettime_ms(void);
void	ft_usleep(long milisec, t_table *table);
void	log_status(t_philo *philo, const char *msg);
void	ft_routine(t_philo *philo);
void	*ft_check_death(void *arg);
void	ft_freetable(t_table *table);
long	get_longval(pthread_mutex_t *mutex, long *value);
void	set_longval(pthread_mutex_t *mutex, long *dest, long value);
int		get_intval(pthread_mutex_t *mutex, int *value);
void	set_intval(pthread_mutex_t *mutex, int *dest, int value);

#endif
