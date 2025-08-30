/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_inittable.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kkc <kkc@student.hive.fi>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/17 16:25:32 by kkc               #+#    #+#             */
/*   Updated: 2025/07/17 16:25:33 by kkc              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/philo.h"

static	int	ft_allocateforks(t_table *table)
{
	int	i;

	i = 0;
	table->forks = malloc(sizeof(pthread_mutex_t) * table->total_philo);
	if (!table->forks)
	{
		free(table->philo);
		printf("Allocation for forks failed.\n");
		return (0);
	}
	while (i < table->total_philo)
	{
		pthread_mutex_init(&table->forks[i], NULL);
		i++;
	}
	return (1);
}

static	int	ft_allocatephilo(t_table *table)
{
	table->philo = malloc(sizeof(t_philo) * table->total_philo);
	if (!table->philo)
	{
		printf("Allocation for philos failed.\n");
		return (0);
	}
	return (1);
}

int	ft_inittable(t_table *table, int argc, char *argv[])
{
	if (!argv)
		return (0);
	table->total_philo = ft_atol(argv[1]);
	table->time_to_die = ft_atol(argv[2]);
	table->time_to_eat = ft_atol(argv[3]);
	table->time_to_sleep = ft_atol(argv[4]);
	if (argc == 6)
		table->required_meals = ft_atol(argv[5]);
	else
		table->required_meals = -1;
	table->start_time = 0;
	table->stop = 0;
	table->philo = NULL;
	table->forks = NULL;
	if (!ft_allocatephilo(table))
		return (0);
	if (!ft_allocateforks(table))
		return (0);
	pthread_mutex_init(&table->print_mutex, NULL);
	pthread_mutex_init(&table->start_mutex, NULL);
	pthread_mutex_init(&table->table_mutex, NULL);
	table->start_flag = 0;
	return (1);
}
