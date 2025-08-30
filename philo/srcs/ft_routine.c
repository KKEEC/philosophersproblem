/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_routine.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kkc <kkc@student.hive.fi>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/17 16:25:42 by kkc               #+#    #+#             */
/*   Updated: 2025/07/17 16:47:12 by kkc              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/philo.h"

static	void	ft_forkrule(t_philo *philo)
{
	if (philo->id % 2 == 0)
	{
		pthread_mutex_lock(philo->right_fork);
		log_status(philo, "has taken a fork");
		pthread_mutex_lock(philo->left_fork);
		log_status(philo, "has taken a fork");
	}
	else
	{
		pthread_mutex_lock(philo->left_fork);
		log_status(philo, "has taken a fork");
		pthread_mutex_lock(philo->right_fork);
		log_status(philo, "has taken a fork");
	}
}

void	ft_increase(pthread_mutex_t *mutex, long *value)
{
	pthread_mutex_lock(mutex);
	(*value)++;
	pthread_mutex_unlock(mutex);
}

static long	ft_calculate_thinking(t_table *table)
{
	long	t_eat;
	long	t_sleep;
	long	t_die;
	long	t_think;

	t_eat = table->time_to_eat;
	t_sleep = table->time_to_sleep;
	t_die = table->time_to_die;
	t_think = (t_die - (t_eat + t_sleep)) / 2;
	return (t_think);
}

void	ft_routine(t_philo *philo)
{
	long	t_think;

	while (!get_intval(&philo->table->table_mutex, &philo->table->stop))
	{
		log_status(philo, "is thinking");
		t_think = ft_calculate_thinking(philo->table);
		ft_usleep(t_think, philo->table);
		ft_forkrule(philo);
		set_longval(&philo->table->table_mutex,
			&philo->last_meal_t, ft_gettime_ms());
		log_status(philo, "is eating");
		ft_usleep(philo->table->time_to_eat, philo->table);
		ft_increase(&philo->table->table_mutex, &philo->meals_eaten);
		pthread_mutex_unlock(philo->left_fork);
		pthread_mutex_unlock(philo->right_fork);
		log_status(philo, "is sleeping");
		ft_usleep(philo->table->time_to_sleep, philo->table);
	}
}
