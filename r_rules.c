/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   r_rules.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davgevor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/23 01:30:23 by davgevor          #+#    #+#             */
/*   Updated: 2026/03/23 01:30:23 by davgevor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	*ra(t_list **stack_a, int *count_commands)
{
	t_list	*head;
	t_list	*tmp;
	t_list	*last;

	if (!stack_a || !*stack_a)
		return (NULL);
	head = *stack_a;
	last = ft_lstlast(head);
	last->next = head;
	tmp = head->next;
	head->next = NULL;
	*stack_a = tmp;
	if (count_commands)
		count_commands[7] += 1;
	return ("ra\n");
}

char	*rb(t_list **stack_b, int *count_commands)
{
	t_list	*head;
	t_list	*tmp;
	t_list	*last;

	if (!stack_b || !*stack_b)
		return (NULL);
	head = *stack_b;
	last = ft_lstlast(head);
	last->next = head;
	tmp = head->next;
	head->next = NULL;
	*stack_b = tmp;
	if (count_commands)
		count_commands[5] += 1;
	return ("rb\n");
}

char	*rr(t_list **stack_a, t_list **stack_b, int *count_commands)
{
	ra(stack_a, count_commands);
	rb(stack_b, count_commands);
	if (count_commands)
		count_commands[6] += 1;
	return ("rr\n");
}
