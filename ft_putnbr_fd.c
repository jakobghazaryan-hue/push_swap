/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davgevor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 22:07:24 by davgevor          #+#    #+#             */
/*   Updated: 2026/03/28 21:19:57 by davgevor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_putnbr_fd_int(int n, int fd)
{
	if (n == -2147483648)
	{
		write (fd, "-2147483648", 11);
		return ;
	}
	else if (n < 0)
	{
		n *= -1;
		write (fd, "-", 1);
	}
	if (n < 10 && n >= 0)
	{
		n += '0';
		write(fd, &n, 1);
		return ;
	}
	while (n >= 10)
	{
		ft_putnbr_fd_int(n / 10, fd);
		ft_putnbr_fd_int(n % 10, fd);
		return ;
	}
}

void	ft_putnbr_fd_float(float n, int fd)
{
	float	x;

	x = 0;
	n *= 100;
	ft_putnbr_fd_int((int) n, fd);
	x = (n - (int) n) * 100;
	ft_putchar_fd('.', fd);
	ft_putnbr_fd_int(x, fd);
	ft_putchar_fd('%', fd);
}
