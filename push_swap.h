/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msbayihi <msbayihi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 15:01:16 by msbayihi          #+#    #+#             */
/*   Updated: 2025/12/24 10:18:26 by msbayihi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
	struct s_node	*prev;
}					t_node;

typedef struct s_stack
{
	t_node			*top;
	t_node			*bottom;
	int				size;
}					t_stack;

// push_swap.c
int					count_total_numbers(int argc, char **argv);
int					*parse_arguments(int argc, char **argv, int total_count);
int					parse_single_argument(char *arg, int *nbrs, int *index);
void				free_stack(t_stack *stack);

// split_arg.c
char				**split_arg(char *str);
char				**split_help(char *s, char **new);
char				*copy_word(char *str);
int					count_word(char *str);
char				**free_memory(char **str, int index);

// check_arg.c
void				free_split(char **str);
int					check_empty_arg(char *str);
int					check_valid_number(char *str);
int					check_duplicates(int *nbr, int size);
long				ch_atoi(char *str);

// creat_stack.c
void				push_bottom(t_stack *stack, t_node *new);
t_stack				*init_stack(void);
t_node				*new_node(int index, int value);
int					fill_stack(t_stack *stack, int *nbrs, int size);
int					*index_array(int *nbrs, int size);

// is_sorted.c
int					is_sorted(t_stack *stack);
void				rrr(t_stack *a, t_stack *b);
void				rr(t_stack *a, t_stack *b);

// sort_stack.c
void				sort_stack(t_stack *stack_a, t_stack *stack_b);
void				sort_five(t_stack *stack_a, t_stack *stack_b);
void				sort_for(t_stack *stack_a, t_stack *stack_b);
void				sort_three(t_stack *stack);
void				bring_mininedex_to_top(t_stack *stack, int flag);

// chunks_sort.c
void				push_chunks_to_b(t_stack *stack_a, t_stack *stack_b,
						int chunk);
void				chunks_sort(t_stack *stack_a, t_stack *stack_b);
int					find_max_index(t_stack *stack_b);
void				push_chunks_to_a(t_stack *stack_a, t_stack *stack_b);

// opetation.c
void				revers_rotate_two(t_stack *stack);
void				rotat_a(t_stack *stack, int flag);
void				rotat_b(t_stack *stack, int flag);
void				revers_rotat_a(t_stack *stack, int flag);
void				revers_rotat_b(t_stack *stack, int flag);

// first_operation.c
void				swap_a(t_stack *stack, int flag);
void				swap_b(t_stack *stack, int flag);
void				push_a(t_stack *stack_a, t_stack *stack_b, int flag);
void				push_b(t_stack *stack_a, t_stack *stack_b, int flag);
void				ss(t_stack *a, t_stack *b);

// depanse_operation.c
void				swap_two(t_stack *stack);
t_node				*pop_top(t_stack *stack);
void				push_top(t_stack *stack, t_node *node);
void				rotat_two(t_stack *stack);
t_node				*pop_bottom(t_stack *stack);

#endif