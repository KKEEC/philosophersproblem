/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   thread_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kkc <kkc@student.hive.fi>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/17 16:24:58 by kkc               #+#    #+#             */
/*   Updated: 2025/07/17 16:25:00 by kkc              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/philo.h"

void	log_status(t_philo *philo, const char *msg)
{
	long	timestamp;

	pthread_mutex_lock(&philo->table->print_mutex);
	if (!philo->table->stop)
	{
		timestamp = ft_gettime_ms() - philo->table->start_time;
		printf("%ld %ld %s\n", timestamp, philo->id, msg);
	}
	pthread_mutex_unlock(&philo->table->print_mutex);
}

int	join_philos(pthread_t *threads, t_table *table)
{
	int	i;

	i = 0;
	while (i < table->total_philo)
	{
		if (pthread_join(threads[i], NULL) != 0)
		{
			printf("Failed to join thread %d\n", i);
			free(threads);
			ft_freetable(table);
			return (0);
		}
		i++;
	}
	return (1);
}

int	create_philos(t_table *table, pthread_t *threads)
{
	int	i;

	i = 0;
	while (i < table->total_philo)
	{
		if (pthread_create(&threads[i],
				NULL,
				philo_task,
				(void *)&table->philo[i]) != 0)
		{
			printf("Failed to create thread %d\n", i);
			free(threads);
			ft_freetable(table);
			return (0);
		}
		i++;
	}
	return (1);
}
