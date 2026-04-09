/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_checker.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davgevor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 11:41:52 by davgevor          #+#    #+#             */
/*   Updated: 2026/03/31 23:34:13 by davgevor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include "push_swap.h"

void	command_apply(t_list **a, t_list **b, char **com)
{
	if (ft_strcmp(*com, "sa\n") == 0)
		sa(a, NULL);
	else if (ft_strcmp(*com, "sb\n") == 0)
		sb(b, NULL);
	else if (ft_strcmp(*com, "ss\n") == 0)
		ss(a, b, NULL);
	else if (ft_strcmp(*com, "ra\n") == 0)
		ra(a, NULL);
	else if (ft_strcmp(*com, "rb\n") == 0)
		rb(b, NULL);
	else if (ft_strcmp(*com, "rr\n") == 0)
		rr(a, b, NULL);
	else if (ft_strcmp(*com, "rra\n") == 0)
		rra(a, NULL);
	else if (ft_strcmp(*com, "rrb\n") == 0)
		rrb(b, NULL);
	else if (ft_strcmp(*com, "rrr\n") == 0)
		rrr(a, b, NULL);
	else if (ft_strcmp(*com, "pa\n") == 0)
		pa(b, a, NULL);
	else if (ft_strcmp(*com, "pb\n") == 0)
		pb(a, b, NULL);
	else
		(ft_putstr_fd ("Error\n", 2), free (*com),
			ft_lsclr(a, del), ft_lsclr(b, del), exit (1));
}

void	command_read(t_list **a)
{
	t_list	*b;
	char	*com;

	b = NULL;
	com = NULL;
	while (1)
	{
		com = get_next_line(0);
		if (!com)
			break ;
		command_apply(a, &b, &com);
		free(com);
	}
	if (disorder(*a) == 0 && b == NULL)
		ft_putstr_fd("OK", 1);
	else
		ft_putstr_fd("KO", 1);
	ft_lsclr(a, del);
	ft_lsclr(&b, del);
}

int	main(int argc, char **argv)
{
	int		i;
	t_list	*stack_a;

	stack_a = NULL;
	i = validation(argc, argv, 0, 0);
	if (i > 0)
	{
		while (argv[i])
		{
			fill_stack(argv[i], &stack_a);
			i++;
		}
		if (check_duplicate(stack_a))
			command_read(&stack_a);
		else
			(ft_putstr_fd("Error\n", 2), ft_lsclr(&stack_a, del));
	}
	else
		ft_putstr_fd("Error\n", 2);
}
