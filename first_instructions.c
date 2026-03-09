/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   first_instructions.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msbayihi <msbayihi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/13 12:16:15 by msbayihi          #+#    #+#             */
/*   Updated: 2025/12/24 10:18:37 by msbayihi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap_a(t_stack *stack, int flag)
{
	swap_two(stack);
	if (flag)
		write(1, "sa\n", 3);
}

void	swap_b(t_stack *stack, int flag)
{
	swap_two(stack);
	if (flag)
		write(1, "sb\n", 3);
}

void	push_a(t_stack *stack_a, t_stack *stack_b, int flag)
{
	t_node	*node;

	node = pop_top(stack_b);
	if (!node)
		return ;
	push_top(stack_a, node);
	if (flag)
		write(1, "pa\n", 3);
}

void	push_b(t_stack *stack_a, t_stack *stack_b, int flag)
{
	t_node	*node;

	node = pop_top(stack_a);
	if (!node)
		return ;
	push_top(stack_b, node);
	if (flag)
		write(1, "pb\n", 3);
}

void	ss(t_stack *a, t_stack *b)
{
	swap_two(a);
	swap_two(b);
}
