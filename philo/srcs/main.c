/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kkc <kkc@student.hive.fi>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/17 16:24:32 by kkc               #+#    #+#             */
/*   Updated: 2025/07/17 16:24:34 by kkc              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/philo.h"

int	main(int argc, char *argv[])
{
	t_table	table;

	if (argc != 5 && argc != 6)
	{
		ft_printusage();
		return (1);
	}
	if (!ft_validateargs(argc, argv))
		return (1);
	if (!ft_inittable(&table, argc, argv))
		return (1);
	ft_initphilos(&table);
	if (!ft_setuptable(&table))
		return (1);
	ft_freetable(&table);
	return (0);
}
