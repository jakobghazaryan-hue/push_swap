/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   for_list.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davgevor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/28 21:16:11 by davgevor          #+#    #+#             */
/*   Updated: 2026/03/28 21:16:11 by davgevor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	for_list(char *str, t_list **stack_a)
{
	t_list	*new_node;
	long	*content;

	content = malloc(sizeof(int));
	*content = ft_atoi(str);
	if (*content > INT_MAX || *content < INT_MIN)
		return (free(content), 0);
	new_node = ft_lstnew(content);
	ft_lstadd_back(stack_a, new_node);
	return (1);
}
