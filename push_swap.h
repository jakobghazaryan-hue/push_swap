/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+
	+:+     */
/*   By: davgevor <marvin@42.fr>                    +#+  +:+
	+#+        */
/*                                                +#+#+#+#+#+
	+#+           */
/*   Created: 2026/03/19 22:43:40 by davgevor          #+#    #+#             */
/*   Updated: 2026/03/19 22:43:40 by davgevor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <fcntl.h>
# include <stddef.h>
# include <stdint.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;

int		ft_isdigit(int c);
int		is_digit_line(char *argv);
int		ft_strcmp(char *s1, char *s2);
int		validation(int argc, char **argv, int *type, int *bench);
long	ft_atoi(const char *str);
int		ft_isspace(char *argv);
int		check_duplicate(t_list *tmp);
int		for_split(char **issp, t_list **stack_a);
int		for_list(char *str, t_list **stack_a);
int		fill_stack(char *str, t_list **stack_a);
void	free_split(char **issp);
void	ft_lstadd_back(t_list **alst, t_list *new);
void	*ft_calloc(size_t nmemb, size_t size);
void	print_list(t_list *tmp);
void	ft_lsclr(t_list **lst, void (*del)(void *));
void	ft_lstdelone(t_list *lst, void (*del)(void *));
char	*ft_strdup(const char *s);
char	*sa(t_list **stack_a, int *count_commands);
char	*sb(t_list **stack_b, int *count_commands);
char	*ss(t_list **stack_a, t_list **stack_b, int *count_commands);
char	*ra(t_list **stack_a, int *count_commands);
char	*rb(t_list **stack_b, int *count_commands);
char	*rr(t_list **stack_a, t_list **stack_b, int *count_commands);
char	*rra(t_list **stack_a, int *count_commands);
char	*rrb(t_list **stack_b, int *count_commands);
char	*rrr(t_list **stack_a, t_list **stack_b, int *count_commands);
char	*pa(t_list **stack_b, t_list **stack_a, int *count_commands);
char	*pb(t_list **stack_a, t_list **stack_b, int *count_commands);
char	**ft_split(char const *s, char c);
size_t	ft_strlcpy(char *dst, const char *src, size_t size);
t_list	*ft_lstnew(void *content);
t_list	*ft_lstlast(t_list *lst);
void	bubble_sort(t_list **a, int *count_commands);
int		ft_lstsize(t_list *lst);
void	norm(t_list **stack_a);
void	chunk_sort(t_list **stack_a, t_list **stack_b, int *count_commands);
int		chunk_count(t_list *stack_a);
int		ft_sqrt(int nb);
int		get_max_bits(int max_val);
void	assign_index(t_list **stack_a);
void	ft_putendl_fd(char *s, int n);
void	radix_sort(t_list **stack_a, t_list **stack_b, int *count_commands);
void	ft_putstr_fd(char *s, int fd);
void	ft_bzero(void *s, size_t n);
void	ft_putchar_fd(char c, int fd);
void	bench_strategy(int fd, int t, int t_for_adaptive);
void	bench_total_ops(int fd, int *count_commands);
void	sort_call(t_list **stack_a, int t, int b);
int		bench_ops_first_line(int fd, int i, int *count_commands);
void	bench_ops_second_line(int fd, int i, int *count_commands);
void	bench(int t, int *count_commands, float dis, int t_for_adaptive);
float	disorder(t_list *stack_a);
int		adaptive(t_list **stack_a, t_list **stack_b, int *count_commands);
void	ft_putnbr_fd_int(int n, int fd);
void	ft_putnbr_fd_float(float n, int fd);
void	del(void *content);
void	for_four_five(t_list **a, t_list **b, int *count_commands);
void	for_three(t_list **a, int *count_commands);
#endif
