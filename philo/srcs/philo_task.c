/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo_task.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kkc <kkc@student.hive.fi>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/17 16:26:23 by kkc               #+#    #+#             */
/*   Updated: 2025/07/17 16:55:18 by kkc              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/philo.h"

static void	task_singlephilo(t_table *table, t_philo *philo)
{
	log_status(philo, "has taken a fork");
	ft_usleep(table->time_to_die, table);
}

void	*philo_task(void *arg)
{
	t_philo	*philo;
	t_table	*table;

	philo = (t_philo *)arg;
	table = philo->table;
	pthread_mutex_lock(&table->start_mutex);
	while (table->start_flag == 0)
	{
		pthread_mutex_unlock(&table->start_mutex);
		usleep(100);
		pthread_mutex_lock(&table->start_mutex);
	}
	pthread_mutex_unlock(&table->start_mutex);
	if (table->total_philo == 1)
	{
		task_singlephilo(table, philo);
		return (NULL);
	}
	if (philo->id % 2 != 0)
	{
		log_status(philo, "is thinking");
		ft_usleep(table->time_to_die / 3, table);
	}
	ft_routine(philo);
	return (NULL);
}
