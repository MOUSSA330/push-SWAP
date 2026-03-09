/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msbayihi <msbayihi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/19 11:08:10 by msbayihi          #+#    #+#             */
/*   Updated: 2025/12/25 09:36:08 by msbayihi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_stack(t_stack *stack)
{
	t_node	*node;
	t_node	*next;

	node = stack->top;
	while (node != NULL)
	{
		next = node->next;
		free(node);
		node = next;
	}
	free(stack);
}

int	count_total_numbers(int argc, char **argv)
{
	int		i;
	int		total;
	char	**split;
	int		j;

	total = 0;
	i = 1;
	while (i < argc)
	{
		split = split_arg(argv[i]);
		if (!split)
			return (-1);
		j = 0;
		while (split[j])
		{
			total++;
			j++;
		}
		free_split(split);
		i++;
	}
	return (total);
}

int	*parse_arguments(int argc, char **argv, int total_count)
{
	int	i;
	int	index;
	int	*nbrs;

	if (total_count == -1)
		return (NULL);
	i = 1;
	index = 0;
	nbrs = malloc(sizeof(int) * total_count);
	if (!nbrs)
		return (NULL);
	while (i < argc)
	{
		if (!check_empty_arg(argv[i]))
			return (free(nbrs), NULL);
		if (!parse_single_argument(argv[i], nbrs, &index))
			return (free(nbrs), NULL);
		i++;
	}
	if (!check_duplicates(nbrs, index))
		return (free(nbrs), NULL);
	return (nbrs);
}

int	parse_single_argument(char *arg, int *nbrs, int *index)
{
	char	**split;
	long	nb;
	int		j;

	j = 0;
	split = split_arg(arg);
	if (!split)
		return (0);
	while (split[j])
	{
		if (!check_valid_number(split[j]))
			return (free_split(split), 0);
		nb = ch_atoi(split[j]);
		if (nb == LONG_MAX)
			return (free_split(split), 0);
		nbrs[*index] = (int)nb;
		(*index)++;
		j++;
	}
	free_split(split);
	return (1);
}
