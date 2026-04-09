/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rr_rules.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hakoghaz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/15 14:47:59 by hakoghaz          #+#    #+#             */
/*   Updated: 2026/03/15 14:47:59 by hakoghaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	*rra(t_list **stack_a, int *count_commands)
{
	t_list	*head;
	t_list	*tmp;
	t_list	*last;

	if (!stack_a || !*stack_a)
		return (NULL);
	head = *stack_a;
	last = ft_lstlast(*stack_a);
	while (head->next->next)
	{
		head = head->next;
	}
	tmp = head;
	last->next = *stack_a;
	tmp->next = NULL;
	*stack_a = last;
	if (count_commands)
		count_commands[8] += 1;
	return ("rra\n");
}

char	*rrb(t_list **stack_b, int *count_commands)
{
	t_list	*head;
	t_list	*tmp;
	t_list	*last;

	if (!stack_b || !*stack_b)
		return (NULL);
	head = *stack_b;
	last = ft_lstlast(*stack_b);
	while (head->next->next)
	{
		head = head->next;
	}
	tmp = head;
	last->next = *stack_b;
	tmp->next = NULL;
	*stack_b = last;
	if (count_commands)
		count_commands[9] += 1;
	return ("rrb\n");
}

char	*rrr(t_list **stack_a, t_list **stack_b, int *count_commands)
{
	rra(stack_a, count_commands);
	rrb(stack_b, count_commands);
	if (count_commands)
		count_commands[10] += 1;
	return ("rrr\n");
}
