/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   creat_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msbayihi <msbayihi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 16:37:58 by msbayihi          #+#    #+#             */
/*   Updated: 2025/12/24 15:14:48 by msbayihi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_bottom(t_stack *stack, t_node *new)
{
	if (!stack->top)
	{
		stack->top = new;
		stack->bottom = new;
	}
	else
	{
		new->prev = stack->bottom;
		stack->bottom->next = new;
		stack->bottom = new;
	}
	stack->size++;
}

t_stack	*init_stack(void)
{
	t_stack	*stack;

	stack = malloc(sizeof(t_stack));
	if (!stack)
		return (NULL);
	stack->top = NULL;
	stack->bottom = NULL;
	stack->size = 0;
	return (stack);
}

t_node	*new_node(int index, int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->next = NULL;
	node->prev = NULL;
	node->index = index;
	node->value = value;
	return (node);
}

int	fill_stack(t_stack *stack, int *nbrs, int size)
{
	int		i;
	t_node	*node;
	int		*tmp;

	tmp = index_array(nbrs, size);
	if (!tmp)
		return (free(nbrs), free_stack(stack), write(2, "Eroor\n", 6), 0);
	i = 0;
	while (i < size)
	{
		node = new_node(tmp[i], nbrs[i]);
		if (!node)
		{
			free(tmp);
			return (free(nbrs), free_stack(stack), write(2, "Eroor\n", 6), 0);
		}
		push_bottom(stack, node);
		i++;
	}
	return (free(tmp), free(nbrs), 1);
}

int	*index_array(int *nbrs, int size)
{
	int	i;
	int	j;
	int	*tmp;

	tmp = malloc(size * sizeof(int));
	if (!tmp)
		return (free(nbrs), NULL);
	i = 0;
	while (i < size)
	{
		j = 0;
		tmp[i] = 0;
		while (j < size)
		{
			if (nbrs[j] < nbrs[i])
				tmp[i] = tmp[i] + 1;
			j++;
		}
		i++;
	}
	return (tmp);
}
