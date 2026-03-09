/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunks_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msbayihi <msbayihi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 12:16:28 by msbayihi          #+#    #+#             */
/*   Updated: 2025/12/20 12:00:01 by msbayihi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_chunks_to_b(t_stack *stack_a, t_stack *stack_b, int chunk)
{
	int	min_i;

	min_i = 0;
	while (stack_a->size > 0)
	{
		if (stack_a->top->index <= min_i)
		{
			push_b(stack_a, stack_b, 1);
			rotat_b(stack_b, 1);
			min_i++;
		}
		else if (stack_a->top->index < min_i + chunk)
		{
			push_b(stack_a, stack_b, 1);
			min_i++;
		}
		else
			rotat_a(stack_a, 1);
	}
}

void	chunks_sort(t_stack *stack_a, t_stack *stack_b)
{
	int	chunk;

	if (stack_a->size <= 100)
		chunk = 15;
	else
		chunk = 30;
	push_chunks_to_b(stack_a, stack_b, chunk);
	push_chunks_to_a(stack_a, stack_b);
}

int	find_max_index(t_stack *stack_b)
{
	int		pos;
	int		max;
	int		pos_max;
	t_node	*node;

	node = stack_b->top;
	max = node->index;
	pos = 0;
	pos_max = 0;
	while (node)
	{
		if (node->index > max)
		{
			max = node->index;
			pos_max = pos;
		}
		node = node->next;
		pos++;
	}
	return (pos_max);
}

void	push_chunks_to_a(t_stack *stack_a, t_stack *stack_b)
{
	int	pos;

	while (stack_b->size)
	{
		pos = find_max_index(stack_b);
		if (pos <= stack_b->size / 2)
		{
			while (pos-- > 0)
				rotat_b(stack_b, 1);
		}
		else
		{
			while (pos++ < stack_b->size)
				revers_rotat_b(stack_b, 1);
		}
		push_a(stack_a, stack_b, 1);
	}
}
