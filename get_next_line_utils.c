/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: davgevor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/01 20:55:19 by davgevor          #+#    #+#             */
/*   Updated: 2026/03/31 21:10:28 by davgevor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include "push_swap.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

char	*ft_strchr(const char *s, int c)
{
	char	comp;
	char	*r;

	comp = (char)c;
	r = (char *)s;
	while (*r)
	{
		if (*r == comp)
			return (r);
		r++;
	}
	if (*r == comp)
		return (r);
	return (NULL);
}

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	d_l;
	size_t	s_l;

	i = 0;
	s_l = ft_strlen(src);
	d_l = ft_strlen(dst);
	if (d_l >= size)
		return (s_l + size);
	while (src[i] && (d_l + i) < (size - 1))
	{
		dst[d_l + i] = src[i];
		i++;
	}
	dst[d_l + i] = '\0';
	return (s_l + d_l);
}

char	*ft_strdup(const char *s)
{
	char	*a;
	char	*src;

	src = (char *)s;
	a = (char *)malloc(sizeof(char) * (ft_strlen(src) + 1));
	if (!a)
		return (NULL);
	ft_strlcpy(a, src, ft_strlen(src) + 1);
	return (a);
}
