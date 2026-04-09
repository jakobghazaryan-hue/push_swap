/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   norm.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davgevor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/16 12:04:26 by davgevor          #+#    #+#             */
/*   Updated: 2026/03/28 21:22:18 by davgevor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	helper(t_list ***stack_a, int **tmp)
{
	t_list	*head;
	int		i;

	i = 0;
	head = **stack_a;
	while (head)
	{
		*(int *)head->content = (*tmp)[i];
		i++;
		head = head->next;
	}
	free(*tmp);
}

void	norm(t_list **stack_a)
{
	t_list	*current;
	t_list	*compare;
	int		count;
	int		*tmp;

	tmp = malloc(ft_lstsize(*stack_a) * sizeof(int));
	current = *stack_a;
	while (current)
	{
		count = 0;
		compare = *stack_a;
		while (compare)
		{
			if (*(int *)compare->content < *(int *)current->content)
				count++;
			compare = compare->next;
		}
		*tmp = count;
		tmp++;
		current = current->next;
	}
	tmp -= ft_lstsize(*stack_a);
	helper(&stack_a, &tmp);
}
