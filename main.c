/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davgevor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/13 11:30:13 by davgevor          #+#    #+#             */
/*   Updated: 2026/03/13 11:30:13 by davgevor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	int		i;
	int		type;
	int		bench;
	t_list	*stack_a;

	stack_a = NULL;
	type = 4;
	bench = 0;
	i = validation(argc, argv, &type, &bench);
	if (i > 0)
	{
		while (argv[i])
		{
			if (!fill_stack(argv[i], &stack_a))
				return (ft_putstr_fd("Error\n", 2), ft_lsclr(&stack_a, del), 1);
			i++;
		}
		if (check_duplicate(stack_a))
			sort_call(&stack_a, type, bench);
		else
			return (ft_putstr_fd("Error\n", 2), ft_lsclr(&stack_a, del), 1);
	}
	else
		return (ft_putstr_fd("Error\n", 2), 1);
	return (0);
}
