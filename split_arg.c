/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split_arg.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msbayihi <msbayihi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 15:01:22 by msbayihi          #+#    #+#             */
/*   Updated: 2025/12/12 21:31:08 by msbayihi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	**free_memory(char **str, int index)
{
	while (index > 0)
	{
		index--;
		free(str[index]);
	}
	free(str);
	return (NULL);
}

int	count_word(char *str)
{
	int	words;
	int	flag;

	words = 0;
	flag = 1;
	while (*str)
	{
		if ((*str != ' ' && *str != '\t') && flag == 1)
		{
			words++;
			flag = 0;
		}
		else if (*str == ' ' || *str == '\t')
			flag = 1;
		str++;
	}
	return (words);
}

char	*copy_word(char *str)
{
	int		len;
	char	*word;

	len = 0;
	while (str[len] && (str[len] != ' ' && str[len] != '\t'))
		len++;
	word = malloc((len + 1) * sizeof(char));
	if (!word)
		return (NULL);
	len = 0;
	while (str[len] && (str[len] != ' ' && str[len] != '\t'))
	{
		word[len] = str[len];
		len++;
	}
	word[len] = '\0';
	return (word);
}

char	**split_help(char *s, char **new)
{
	int		i;
	char	*tmp;

	i = 0;
	while (*s)
	{
		while (*s && (*s == ' ' || *s == '\t'))
			s++;
		if (*s == '\0')
			break ;
		tmp = copy_word(s);
		if (!tmp)
			return (free_memory(new, i));
		new[i++] = tmp;
		while (*s && (*s != ' ' && *s != '\t'))
			s++;
	}
	new[i] = NULL;
	return (new);
}

char	**split_arg(char *str)
{
	char	**new;
	int		words;

	if (!str)
		return (NULL);
	words = count_word(str);
	new = malloc((words + 1) * sizeof(char *));
	if (!new)
		return (NULL);
	if (words == 0)
	{
		new[0] = NULL;
		return (new);
	}
	return (split_help(str, new));
}
