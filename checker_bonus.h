/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msbayihi <msbayihi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 14:40:44 by msbayihi          #+#    #+#             */
/*   Updated: 2025/12/20 14:40:57 by msbayihi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

# include "get_next_line.h"
# include "push_swap.h"

void	read_stdin(t_stack *stack_a, t_stack *stack_b);
int		ft_strcmp(char *str1, char *str2);
int		execute_instruction(t_stack *stack_a, t_stack *stack_b, char *line);

#endif
