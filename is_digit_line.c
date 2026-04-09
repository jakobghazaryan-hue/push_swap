/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_digit_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davgevor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/13 11:30:17 by davgevor          #+#    #+#             */
/*   Updated: 2026/03/13 11:30:17 by davgevor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_digit_line(char	*argv)
{
	int	i;

	i = 0;
	if (!argv[i])
		return (0);
	while (argv[i])
	{
		if (argv[i] == '-' || argv[i] == '+')
			if (!((i == 0 || argv[i - 1] == ' ')
					&& (argv[i + 1] != ' ' && argv[i + 1] != 0)))
				return (0);
		if (argv[i] != ' ' && argv[i] != '+' && argv[i] != '-')
			if (!ft_isdigit(argv[i]))
				return (0);
		i++;
	}
	return (1);
}
