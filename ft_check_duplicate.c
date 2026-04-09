/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_check_duplicate.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davgevor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/13 11:30:05 by davgevor          #+#    #+#             */
/*   Updated: 2026/03/28 21:18:05 by davgevor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_duplicate(t_list *tmp)
{
	t_list	*c;

	while (tmp)
	{
		c = tmp -> next;
		while (c)
		{
			if (*(int *)tmp -> content == *(int *)c -> content)
				return (0);
			c = c -> next;
		}
		tmp = tmp -> next;
	}
	return (1);
}
