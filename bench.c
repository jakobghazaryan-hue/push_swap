/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davgevor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/23 01:20:36 by davgevor          #+#    #+#             */
/*   Updated: 2026/04/06 21:29:41 by davgevor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	bench_strategy(int fd, int t, int t_for_adaptive)
{
	ft_putstr_fd("strategy: ", fd);
	if (t == 0)
		ft_putstr_fd("\n", fd);
	else if (t == 1)
		ft_putstr_fd("Simple / O(nˆ2)\n", fd);
	else if (t == 2)
		ft_putstr_fd("Medium / O(n√n)\n", fd);
	else if (t == 3)
		ft_putstr_fd("Complex / O(n log n)\n", fd);
	else if (t == 4)
	{
		ft_putstr_fd("Adaptive / ", fd);
		if (t_for_adaptive == 1)
			ft_putstr_fd("O(nˆ2)\n", fd);
		else if (t_for_adaptive == 2)
			ft_putstr_fd("O(n√n)\n", fd);
		else if (t_for_adaptive == 3)
			ft_putstr_fd("O(n log n)\n", fd);
	}
}

void	bench_total_ops(int fd, int *count_commands)
{
	int	i;
	int	total_ops;

	total_ops = 0;
	i = 0;
	while (i < 11)
	{
		total_ops += count_commands[i];
		i++;
	}
	ft_putstr_fd("total_ops: ", fd);
	ft_putnbr_fd_int(total_ops, fd);
	ft_putchar_fd('\n', fd);
}

int	bench_ops_first_line(int fd, int i, int *count_commands)
{
	while (i < 5)
	{
		if (i == 0)
			ft_putstr_fd("sa: ", fd);
		else if (i == 1)
			ft_putstr_fd("sb: ", fd);
		else if (i == 2)
			ft_putstr_fd("ss: ", fd);
		else if (i == 3)
			ft_putstr_fd("pa: ", fd);
		else if (i == 4)
			ft_putstr_fd("pb: ", fd);
		ft_putnbr_fd_int(count_commands[i], fd);
		ft_putchar_fd(' ', fd);
		i++;
	}
	ft_putchar_fd('\n', fd);
	return (i);
}

void	bench_ops_second_line(int fd, int i, int *count_commands)
{
	while (i < 11)
	{
		if (i == 5)
			ft_putstr_fd("ra: ", fd);
		else if (i == 6)
			ft_putstr_fd("rb: ", fd);
		else if (i == 7)
			ft_putstr_fd("rr: ", fd);
		else if (i == 8)
			ft_putstr_fd("rra: ", fd);
		else if (i == 9)
			ft_putstr_fd("rrb: ", fd);
		else if (i == 10)
			ft_putstr_fd("rrr: ", fd);
		ft_putnbr_fd_int(count_commands[i], fd);
		ft_putchar_fd(' ', fd);
		i++;
	}
	ft_putchar_fd('\n', fd);
}

void	bench(int t, int *count_commands, float dis, int t_for_adaptive)
{
	int	j;
	int	i;
	int	fd;

	i = 0;
	j = 0;
	fd = 2;
	while (j < 5 && (ft_putstr_fd("[bench] ", fd), 1))
	{
		if (j == 0)
		{
			ft_putstr_fd("disorder: ", fd);
			ft_putnbr_fd_float(dis, fd);
			ft_putchar_fd('\n', fd);
		}
		else if (j == 1)
			bench_strategy(fd, t, t_for_adaptive);
		else if (j == 2)
			bench_total_ops(fd, count_commands);
		else if (j == 3)
			i = bench_ops_first_line(fd, i, count_commands);
		else if (j == 4)
			bench_ops_second_line(fd, i, count_commands);
		j++;
	}
}
