/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msbayihi <msbayihi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 14:40:13 by msbayihi          #+#    #+#             */
/*   Updated: 2025/12/24 15:53:16 by msbayihi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	ft_strcmp(char *str1, char *str2)
{
	int	i;

	i = 0;
	while ((str1[i] || str2[i]) && str1[i] == str2[i])
		i++;
	return (str1[i] - str2[i]);
}

int	execute_instruction(t_stack *stack_a, t_stack *stack_b, char *line)
{
	if (ft_strcmp(line, "sa\n") == 0)
		swap_a(stack_a, 0);
	else if (ft_strcmp(line, "sb\n") == 0)
		swap_a(stack_b, 0);
	else if (ft_strcmp(line, "pa\n") == 0)
		push_a(stack_a, stack_b, 0);
	else if (ft_strcmp(line, "pb\n") == 0)
		push_b(stack_a, stack_b, 0);
	else if (ft_strcmp(line, "ra\n") == 0)
		rotat_a(stack_a, 0);
	else if (ft_strcmp(line, "rb\n") == 0)
		rotat_b(stack_b, 0);
	else if (ft_strcmp(line, "rra\n") == 0)
		revers_rotat_a(stack_a, 0);
	else if (ft_strcmp(line, "rrb\n") == 0)
		revers_rotat_a(stack_b, 0);
	else if (ft_strcmp(line, "ss\n") == 0)
		ss(stack_a, stack_b);
	else if (ft_strcmp(line, "rr\n") == 0)
		rr(stack_a, stack_a);
	else if (ft_strcmp(line, "rrr\n") == 0)
		rrr(stack_a, stack_b);
	else
		return (0);
	return (1);
}

void	read_stdin(t_stack *stack_a, t_stack *stack_b)
{
	char	*line;

	line = get_next_line(0);
	while (line)
	{
		if (!execute_instruction(stack_a, stack_b, line))
		{
			free(line);
			write(2, "Error\n", 6);
			free_stack(stack_a);
			free_stack(stack_b);
			exit(1);
		}
		free(line);
		line = get_next_line(0);
	}
}

int	main(int ac, char **av)
{
	int		count;
	int		*nbrs;
	t_stack	*stack_a;
	t_stack	*stack_b;

	if (ac < 2)
		return (0);
	count = count_total_numbers(ac, av);
	nbrs = parse_arguments(ac, av, count);
	if (!nbrs)
		return (write(2, "Error\n", 6), 1);
	stack_a = init_stack();
	if (!stack_a)
		return (free(nbrs), write(2, "Error\n", 6), 1);
	if (fill_stack(stack_a, nbrs, count) == 0)
		return (1);
	stack_b = init_stack();
	read_stdin(stack_a, stack_b);
	if (is_sorted(stack_a) && stack_b->size == 0)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	free_stack(stack_a);
	free_stack(stack_b);
	return (0);
}
