/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_usleep.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kkc <kkc@student.hive.fi>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/17 16:25:54 by kkc               #+#    #+#             */
/*   Updated: 2025/07/17 16:47:40 by kkc              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/philo.h"

void	ft_usleep(long milisec, t_table *table)
{
	long	start;

	start = ft_gettime_ms();
	while (!get_intval(&table->table_mutex, &table->stop)
		&& (ft_gettime_ms() - start < milisec))
		usleep(100);
}
