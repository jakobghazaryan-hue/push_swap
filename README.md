#### This project has been created as part of the 42 curriculum by *hakoghaz, davgevor.*

## Push_swap
## Description

Push_swap is an algorithmic project from the 42 curriculum.
The goal of this project is to sort a list of integers using two stacks (a and b) and a limited set of operations.

The program must output the smallest possible sequence of operations that sorts the numbers in ascending order.
The project focuses on algorithmic complexity and efficient sorting strategies.

The sorting operations are printed to the standard output and can be verified using a checker program.

Features

The project implements multiple sorting strategies depending on the input size and disorder level:

* Simple algorithm – O(n²)
Implemented using a bubble sort adaptation for small inputs.
* Medium algorithm – O(n√n)
Implemented using a chunk-based sorting strategy.
* Complex algorithm – O(n log n)
Implemented using a radix sort adaptation.
* Adaptive algorithm
Automatically selects the most appropriate algorithm depending on the computed disorder of the input stack.
Project Structure

#### Main project files:

* main.c – entry point of the push_swap program
* adaptive_sort.c – adaptive strategy selector
* bubble_sort.c – simple O(n²) sorting algorithm
* chunk_sort.c – medium complexity sorting algorithm
* radix_sort.c – O(n log n) sorting algorithm
disorder.c – computes disorder metric of the stack
* bench.c – benchmark information output
* sort_call.c – selects which algorithm to run

#### Stack and parsing utilities:

* fill_stack.c
* validation.c
* normalizing.c
* ft_check_duplicate.c
* is_digit_line.c

#### Push_swap operations:

* s_rules.c
* p_rules.c
* r_rules.c
* rr_rules.c

#### Command printing:

* print_commands.c

#### Checker program:

* main_checker.c
* Custom Library Functions

### The project includes custom implementations of common libc functions:

ft_atoi
ft_bzero
ft_calloc
ft_split
ft_strcmp
ft_strlcpy
ft_putchar_fd
ft_putstr_fd
ft_putnbr_fd

### List utilities:

ft_lstnew
ft_lstadd_front
ft_lstadd_back
ft_lstlast
ft_lstsize
ft_lstclear
ft_lstdelone
ft_printlist

### Parsing helpers:

ft_isdigit
ft_isspace

### Additional utilities:

get_next_line
get_next_line_utils
for_list
for_split
free_split
ft_del
## Compilation

Compile the project using the Makefile:

* make - This will create the push_swap executable.

* To clean object files - make clean

* To remove all compiled files - make fclean

* To recompile everything - make re
Usage

#### Example:

##### ./push_swap 4 67 3 87 23

The program outputs the sequence of operations required to sort the numbers.

Example with checker:

ARG="4 67 3 87 23"
./push_swap $ARG | ./checker $ARG

Output:

OK
Benchmark

Performance goals according to the subject:

100 numbers
< 2000 operations – pass
< 1500 operations – good
< 700 operations – excellent
500 numbers
< 12000 operations – pass
< 8000 operations – good
< 5500 operations – excellent
Learning Outcomes

This project helps develop:

Algorithm design skills
Understanding of time complexity
Stack manipulation
Efficient data sorting techniques
Memory management in C
Writing modular and maintainable code
## Resources
https://en.wikipedia.org/wiki/Sorting_algorithm
https://en.wikipedia.org/wiki/Stack_(abstract_data_type)
https://en.wikipedia.org/wiki/Radix_sort
https://en.wikipedia.org/wiki/Analysis_of_algorithms

AI tools were used only for documentation assistance and conceptual explanations. All algorithms and implementations were written and understood by the authors.
