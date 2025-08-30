/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_setuptable.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kkc <kkc@student.hive.fi>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/17 16:24:11 by kkc               #+#    #+#             */
/*   Updated: 2025/07/17 16:24:13 by kkc              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/philo.h"

static	void	philo_lastmeal_t(t_table *table)
{
	int	i;

	i = 0;
	while (i < table->total_philo)
	{
		table->philo[i].last_meal_t = table->start_time;
		i++;
	}
}

int	create_monitor_thread(
		t_table *table,
		pthread_t *monitor,
		pthread_t *threads
		)
{
	if (pthread_create(monitor, NULL, ft_check_death, (void *)table) != 0)
	{
		printf("Failed to create monitor thread\n");
		free(threads);
		ft_freetable(table);
		return (0);
	}
	return (1);
}

int	ft_setuptable(t_table *table)
{
	pthread_t	*threads;
	pthread_t	monitor_thread;

	threads = malloc(sizeof(pthread_t) * table->total_philo);
	if (!threads)
	{
		printf("Allocation for threads failed\n");
		ft_freetable(table);
		return (0);
	}
	pthread_mutex_lock(&table->start_mutex);
	table->start_flag = 0;
	if (!create_philos(table, threads))
		return (0);
	table->start_time = ft_gettime_ms();
	philo_lastmeal_t(table);
	table->start_flag = 1;
	pthread_mutex_unlock(&table->start_mutex);
	if (!create_monitor_thread(table, &monitor_thread, threads))
		return (0);
	if (!join_philos(threads, table))
		return (0);
	pthread_join(monitor_thread, NULL);
	free(threads);
	return (1);
}
