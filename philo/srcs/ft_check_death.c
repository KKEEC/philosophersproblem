/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_check_death.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kkc <kkc@student.hive.fi>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/17 16:25:09 by kkc               #+#    #+#             */
/*   Updated: 2025/07/17 16:33:31 by kkc              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/philo.h"

static int	check_if_dead(t_table *table)
{
	int		i;
	long	now;
	long	die_time;

	die_time = get_longval(&table->table_mutex, &table->time_to_die);
	i = 0;
	while (i < table->total_philo)
	{
		now = ft_gettime_ms();
		if ((now - get_longval(&table->table_mutex,
					&table->philo[i].last_meal_t))
			> die_time)
		{
			log_status(&table->philo[i], "died");
			set_intval(&table->table_mutex, &table->stop, 1);
			return (1);
		}
		i++;
	}
	return (0);
}

static int	check_if_all_ate_enough(t_table *table)
{
	int	i;

	if (table->required_meals == -1)
		return (0);
	i = 0;
	while (i < table->total_philo)
	{
		if (get_longval(&table->table_mutex,
				&table->philo[i].meals_eaten)
			< table->required_meals)
			return (0);
		i++;
	}
	set_intval(&table->table_mutex, &table->stop, 1);
	return (1);
}

void	*ft_check_death(void *arg)
{
	t_table	*table;

	table = (t_table *)arg;
	while (!table->stop)
	{
		if (check_if_dead(table) || check_if_all_ate_enough(table))
			break ;
		usleep(100);
	}
	return (NULL);
}
