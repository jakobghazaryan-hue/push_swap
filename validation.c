/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validation.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davgevor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/19 22:43:25 by davgevor          #+#    #+#             */
/*   Updated: 2026/03/19 22:43:25 by davgevor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

int	flags(char **argv, int *type, int *bench, int i)
{
	while (argv[i] && (argv[i][0] == '-' && argv[i][1] == '-'))
	{
		if (ft_strcmp(argv[i], "--simple") == 0)
			*type = 1;
		else if (ft_strcmp(argv[i], "--medium") == 0)
			*type = 2;
		else if (ft_strcmp(argv[i], "--complex") == 0)
			*type = 3;
		else if (ft_strcmp(argv[i], "--adaptive") == 0)
			*type = 4;
		else if (ft_strcmp(argv[i], "--bench") == 0)
			*bench = 1;
		else
			break ;
		i++;
	}
	if (!argv[i])
		exit (1);
	return (i);
}

int	validation(int argc, char **argv, int *type, int *bench)
{
	int	i;
	int	k;

	i = 1;
	if (argc >= 2)
	{
		i = flags(argv, type, bench, i);
		k = i;
		while (argv[i])
		{
			if (!is_digit_line(argv[i]))
				return (0);
			i++;
		}
		return (k);
	}
	return (0);
}
