/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   p_rules.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davgevor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/23 01:30:44 by davgevor          #+#    #+#             */
/*   Updated: 2026/03/31 13:21:30 by davgevor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	*pa(t_list **from, t_list **to, int *count_commands)
{
	t_list	*head_a;
	t_list	*head_b;
	t_list	*tmp;

	if (!from || !*from)
		return (NULL);
	head_a = *from;
	head_b = *to;
	tmp = head_a->next;
	head_a->next = head_b;
	*to = head_a;
	*from = tmp;
	if (count_commands)
		count_commands[3] += 1;
	return ("pa\n");
}

char	*pb(t_list **from, t_list **to, int *count_commands)
{
	t_list	*head_a;
	t_list	*head_b;
	t_list	*tmp;

	if (!from || !*from)
		return (NULL);
	head_a = *from;
	head_b = *to;
	tmp = head_a->next;
	head_a->next = head_b;
	*to = head_a;
	*from = tmp;
	if (count_commands)
		count_commands[4] += 1;
	return ("pb\n");
}
