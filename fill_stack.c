/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fill_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davgevor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/29 16:08:18 by hakoghaz          #+#    #+#             */
/*   Updated: 2026/03/31 23:11:45 by davgevor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	fill_stack(char *str, t_list **stack_a)
{
	char	**issp;

	if (ft_isspace(str))
	{
		issp = ft_split(str, ' ');
		if (!for_split(issp, stack_a))
			return (free(issp), 0);
		free(issp);
	}
	else
	{
		if (!for_list(str, stack_a))
			return (0);
	}
	return (1);
}
