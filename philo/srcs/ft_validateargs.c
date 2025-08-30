/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_validateargs.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kkc <kkc@student.hive.fi>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/17 16:24:22 by kkc               #+#    #+#             */
/*   Updated: 2025/07/17 16:24:23 by kkc              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/philo.h"

static int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

static int	ft_lenoverflow(char *str)
{
	int	i;

	i = 0;
	while (str[i] == '0')
		i++;
	return (ft_strlen(&str[i]));
}

static int	ft_isdigit(char c)
{
	if (!(c >= '0' && c <= '9'))
		return (0);
	return (1);
}

int	ft_checkargs(int argc, char *argv[])
{
	int	i;
	int	j;

	i = 1;
	while (i < argc)
	{
		j = 0;
		if (ft_lenoverflow(argv[i]) >= 14)
		{
			printf("Argument %d is too long\n", i);
			return (0);
		}
		while (argv[i][j])
		{
			if (!ft_isdigit(argv[i][j]))
				return (0);
			j++;
		}
		if (ft_atol(argv[i]) <= 0 || ft_atol(argv[i]) > INT_MAX)
			return (0);
		i++;
	}
	return (1);
}

int	ft_validateargs(int argc, char *argv[])
{
	if (!ft_checkargs(argc, argv))
	{
		printf("Error: Invalid arguments\n");
		return (0);
	}
	return (1);
}
