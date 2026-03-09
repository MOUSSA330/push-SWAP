/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msbayihi <msbayihi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 16:39:05 by msbayihi          #+#    #+#             */
/*   Updated: 2025/12/20 11:58:42 by msbayihi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	revers_rotate_two(t_stack *stack)
{
	t_node	*node;

	if (!stack || stack->size < 2)
		return ;
	node = pop_bottom(stack);
	if (!node)
		return ;
	push_top(stack, node);
}

void	rotat_a(t_stack *stack, int flag)
{
	rotat_two(stack);
	if (flag)
		write(1, "ra\n", 3);
}

void	rotat_b(t_stack *stack, int flag)
{
	rotat_two(stack);
	if (flag)
		write(1, "rb\n", 3);
}

void	revers_rotat_a(t_stack *stack, int flag)
{
	revers_rotate_two(stack);
	if (flag)
		write(1, "rra\n", 4);
}

void	revers_rotat_b(t_stack *stack, int flag)
{
	revers_rotate_two(stack);
	if (flag)
		write(1, "rrb\n", 4);
}
