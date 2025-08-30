/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printusage.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kkc <kkc@student.hive.fi>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/17 16:24:02 by kkc               #+#    #+#             */
/*   Updated: 2025/07/17 16:24:03 by kkc              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/philo.h"

void	ft_printusage(void)
{
	printf("Usage: ./philo <number of philo> "
		"<ms time to die> <ms time to eat> "
		"<ms time to sleep> "
		"<optional: num of times each philo should eat>\n");
}
