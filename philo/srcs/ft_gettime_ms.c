/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_gettime_ms.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kkc <kkc@student.hive.fi>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/17 16:25:19 by kkc               #+#    #+#             */
/*   Updated: 2025/07/17 16:25:21 by kkc              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/philo.h"

long	ft_gettime_ms(void)
{
	struct timeval	tv;
	long			sec;
	long			microsec;

	gettimeofday(&tv, NULL);
	sec = tv.tv_sec * 1000L;
	microsec = tv.tv_usec / 1000L;
	return (sec + microsec);
}
