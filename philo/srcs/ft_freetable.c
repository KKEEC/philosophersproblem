/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_freetable.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kkc <kkc@student.hive.fi>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/17 16:23:19 by kkc               #+#    #+#             */
/*   Updated: 2025/07/17 16:23:23 by kkc              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/philo.h"

void	ft_freetable(t_table *table)
{
	int	i;

	i = 0;
	if (table->forks)
	{
		while (i < table->total_philo)
		{
			pthread_mutex_destroy(&table->forks[i]);
			i++;
		}
		free(table->forks);
		table->forks = NULL;
	}
	pthread_mutex_destroy(&table->print_mutex);
	pthread_mutex_destroy(&table->start_mutex);
	pthread_mutex_destroy(&table->table_mutex);
	if (table->philo)
	{
		free(table->philo);
		table->philo = NULL;
	}
}
