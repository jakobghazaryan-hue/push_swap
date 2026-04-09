NAME = push_swap
NAME_B = checker
CC = cc
CFLAGS = -Wall
SF = adaptive_sort.c disorder.c ft_atoi.c ft_del.c  ft_lstadd_front.c  ft_lstnew.c ft_putstr_fd.c is_digit_line.c print_commands.c rr_rules.c validation.c\
	bench.c fill_stack.c  ft_bzero.c ft_isdigit.c ft_lstclear.c ft_lstsize.c ft_split.c main.c p_rules.c r_rules.c bubble_sort.c for_list.c ft_calloc.c\
	ft_isspace.c ft_lstdelone.c ft_putchar_fd.c  ft_strcmp.c sort_call.c chunk_sort.c for_split.c ft_check_duplicate.c ft_lstadd_back.c ft_lstlast.c \
	ft_putnbr_fd.c ft_strlcpy.c normalizing.c radix_sort.c s_rules.c ft_printlist.c free_split.c

SF_B = disorder.c ft_atoi.c ft_del.c ft_lstadd_front.c  ft_lstnew.c ft_putstr_fd.c is_digit_line.c rr_rules.c validation.c\
	fill_stack.c ft_bzero.c ft_isdigit.c ft_lstclear.c ft_lstsize.c ft_split.c main_checker.c p_rules.c r_rules.c for_list.c ft_calloc.c\
	ft_isspace.c ft_lstdelone.c ft_strcmp.c for_split.c ft_check_duplicate.c ft_lstadd_back.c ft_lstlast.c \
	ft_strlcpy.c normalizing.c s_rules.c free_split.c get_next_line.c get_next_line_utils.c ft_printlist.c

OF = $(SF:.c=.o)
OF_B = $(SF_B:.c=.o)

all: $(NAME)
$(NAME): $(OF)
	$(CC) $(CFLAGS) $(OF) -o $(NAME)

bonus:$(NAME_B)
	$(CC) $(CFLAGS) $(OF_B) -o $(NAME_B)

$(NAME_B): $(OF_B)
	$(CC) $(CFLAGS) $(OF_B) -o $(NAME_B)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OF) $(OF_B)

fclean: clean
	rm -f $(NAME) $(NAME_B)

re: fclean all

.PHONY: all bonus clean fclean re


