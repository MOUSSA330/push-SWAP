/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msbayihi <msbayihi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 14:59:59 by msbayihi          #+#    #+#             */
/*   Updated: 2025/12/25 09:34:31 by msbayihi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	int		count;
	t_stack	*stack_a;
	t_stack	*stack_b;
	int		*nbr;

	if (ac == 1)
		return (1);
	count = count_total_numbers(ac, av);
	if (count == -1)
		return (1);
	nbr = parse_arguments(ac, av, count);
	if (!nbr)
		return (write(2, "Error\n", 6), 1);
	stack_a = init_stack();
	if (!stack_a)
		return (free(nbr), write(2, "Error\n", 6), 1);
	if (fill_stack(stack_a, nbr, count) == 0)
		return (1);
	if (is_sorted(stack_a))
		return (free_stack(stack_a), 1);
	stack_b = init_stack();
	if (stack_a->size >= 2)
		sort_stack(stack_a, stack_b);
	free_stack(stack_a);
	free_stack(stack_b);
}
