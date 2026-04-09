/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   for_split.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davgevor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/28 21:16:42 by davgevor          #+#    #+#             */
/*   Updated: 2026/03/28 21:16:42 by davgevor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	for_split(char **issp, t_list **stack_a)
{
	int		j;
	long	*content;
	t_list	*new_node;

	j = 0;
	while (issp[j])
	{
		content = malloc(sizeof(int));
		if (!content)
			return (0);
		*content = ft_atoi(issp[j]);
		if (*content > INT_MAX || *content < INT_MIN)
			return (free(content), free_split(issp), 0);
		new_node = ft_lstnew(content);
		ft_lstadd_back(stack_a, new_node);
		j++;
	}
	free_split(issp);
	return (1);
}
