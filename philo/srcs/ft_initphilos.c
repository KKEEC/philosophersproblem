/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_initphilos.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kkc <kkc@student.hive.fi>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/17 16:23:48 by kkc               #+#    #+#             */
/*   Updated: 2025/07/17 16:23:50 by kkc              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/philo.h"

void	ft_initphilos(t_table *table)
{
	int	i;

	i = 0;
	while (i < table->total_philo)
	{
		table->philo[i].table = table;
		table->philo[i].id = i + 1;
		table->philo[i].last_meal_t = 0;
		table->philo[i].meals_eaten = 0;
		table->philo[i].left_fork = &table->forks[i];
		table->philo[i].right_fork = &table->forks[(i + 1)
			% table->total_philo];
		i++;
	}
}
