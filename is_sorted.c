/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_sorted.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msbayihi <msbayihi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/16 16:40:56 by msbayihi          #+#    #+#             */
/*   Updated: 2025/12/24 10:19:01 by msbayihi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_stack *stack)
{
	t_node	*node;

	node = stack->top;
	while (node && node->next)
	{
		if (node->index > node->next->index)
			return (0);
		node = node->next;
	}
	return (1);
}

void	rrr(t_stack *a, t_stack *b)
{
	revers_rotate_two(a);
	revers_rotate_two(b);
}

void	rr(t_stack *a, t_stack *b)
{
	rotat_two(a);
	rotat_two(b);
}
