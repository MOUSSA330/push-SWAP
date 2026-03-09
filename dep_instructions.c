/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dep_instructions.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msbayihi <msbayihi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/13 10:19:33 by msbayihi          #+#    #+#             */
/*   Updated: 2025/12/16 16:40:35 by msbayihi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap_two(t_stack *stack)
{
	int	tmp;
	int	tmp1;

	if (!stack || stack->size < 2)
		return ;
	tmp = stack->top->index;
	tmp1 = stack->top->value;
	stack->top->index = stack->top->next->index;
	stack->top->value = stack->top->next->value;
	stack->top->next->index = tmp;
	stack->top->next->value = tmp1;
}

t_node	*pop_top(t_stack *stack)
{
	t_node	*node;

	if (!stack || stack->size == 0)
		return (NULL);
	node = stack->top;
	stack->top = node->next;
	if (stack->top)
		stack->top->prev = NULL;
	else
		stack->bottom = NULL;
	node->next = NULL;
	stack->size--;
	return (node);
}

void	push_top(t_stack *stack, t_node *node)
{
	if (stack->size == 0)
	{
		stack->top = node;
		stack->bottom = node;
	}
	else
	{
		node->next = stack->top;
		stack->top->prev = node;
		stack->top = node;
	}
	stack->size++;
}

void	rotat_two(t_stack *stack)
{
	t_node	*node;

	if (!stack || stack->size < 2)
		return ;
	node = pop_top(stack);
	if (!node)
		return ;
	node->prev = stack->bottom;
	stack->bottom->next = node;
	stack->bottom = node;
	stack->size++;
}

t_node	*pop_bottom(t_stack *stack)
{
	t_node	*node;

	if (!stack || stack->size == 0)
		return (NULL);
	node = stack->bottom;
	stack->bottom = node->prev;
	if (stack->bottom)
		stack->bottom->next = NULL;
	else
		stack->top = NULL;
	node->prev = NULL;
	stack->size--;
	return (node);
}
