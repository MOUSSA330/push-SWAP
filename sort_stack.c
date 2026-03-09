/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msbayihi <msbayihi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 16:39:34 by msbayihi          #+#    #+#             */
/*   Updated: 2025/12/20 12:02:38 by msbayihi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_stack *stack)
{
	int	first;
	int	second;
	int	third;

	first = stack->top->index;
	second = stack->top->next->index;
	third = stack->bottom->index;
	if (first < second && second > third && third > first)
	{
		revers_rotat_a(stack, 1);
		swap_a(stack, 1);
	}
	else if (first > second && second < third && first < third)
		swap_a(stack, 1);
	else if (first < second && second > third && third < first)
		revers_rotat_a(stack, 1);
	else if (first > second && second < third && third < first)
		rotat_a(stack, 1);
	else if (first > second && second > third && third < first)
	{
		rotat_a(stack, 1);
		swap_a(stack, 1);
	}
}

void	bring_mininedex_to_top(t_stack *stack, int flag)
{
	int		min_index;
	t_node	*node;

	min_index = 0;
	node = stack->top;
	while (node)
	{
		if (node->index == flag)
			break ;
		min_index++;
		node = node->next;
	}
	if (min_index <= stack->size / 2)
	{
		while (min_index-- > 0)
			rotat_a(stack, 1);
	}
	else
	{
		while (min_index++ < stack->size)
			revers_rotat_a(stack, 1);
	}
}

void	sort_for(t_stack *stack_a, t_stack *stack_b)
{
	bring_mininedex_to_top(stack_a, 0);
	push_b(stack_a, stack_b, 1);
	sort_three(stack_a);
	push_a(stack_a, stack_b, 1);
}

void	sort_five(t_stack *stack_a, t_stack *stack_b)
{
	bring_mininedex_to_top(stack_a, 0);
	push_b(stack_a, stack_b, 1);
	bring_mininedex_to_top(stack_a, 1);
	push_b(stack_a, stack_b, 1);
	sort_three(stack_a);
	push_a(stack_a, stack_b, 1);
	push_a(stack_a, stack_b, 1);
}

void	sort_stack(t_stack *stack_a, t_stack *stack_b)
{
	if (stack_a->size == 2)
		swap_a(stack_a, 1);
	else if (stack_a->size == 3)
		sort_three(stack_a);
	else if (stack_a->size == 4)
		sort_for(stack_a, stack_b);
	else if (stack_a->size == 5)
		sort_five(stack_a, stack_b);
	else
		chunks_sort(stack_a, stack_b);
}
