/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msbayihi <msbayihi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 11:04:35 by msbayihi          #+#    #+#             */
/*   Updated: 2025/11/21 15:42:01 by msbayihi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*new_buffer(char *result)
{
	size_t	i;
	size_t	j;
	char	*line;

	i = 0;
	j = 0;
	while (result[i] && result[i] != '\n')
		i++;
	if (result[i] == '\n')
		i++;
	if (result[i] == '\0')
	{
		free(result);
		return (NULL);
	}
	line = malloc((ft_strlen(result) - i + 1) * sizeof(char));
	if (!line)
		return (free(result), NULL);
	while (result[i])
		line[j++] = result[i++];
	line[j] = '\0';
	free(result);
	return (line);
}

char	*ft_line(char *result)
{
	size_t	i;
	char	*line;

	i = 0;
	if (!result[i])
		return (NULL);
	while (result[i] && result[i] != '\n')
		i++;
	line = malloc((i + 2) * (sizeof(char)));
	if (!line)
		return (free(result), NULL);
	i = 0;
	while (result[i] && result[i] != '\n')
	{
		line[i] = result[i];
		i++;
	}
	if (result[i] && result[i] == '\n')
		line[i++] = '\n';
	line[i] = '\0';
	return (line);
}

char	*join_buffers(char *s1, char *s2)
{
	char	*tmp;

	tmp = ft_strjoin(s1, s2);
	if (!tmp)
	{
		free(s1);
		return (NULL);
	}
	free(s1);
	return (tmp);
}

char	*get_true_line(int fd, char *res)
{
	char	*buff;
	ssize_t	byte;

	buff = malloc(((size_t)BUFFER_SIZE + 1) * sizeof(char));
	if (!buff)
		return (free(res), NULL);
	byte = 1;
	while (byte > 0)
	{
		byte = read(fd, buff, (size_t)BUFFER_SIZE);
		if (byte == -1)
			return (free(buff), free(res), NULL);
		buff[byte] = '\0';
		res = join_buffers(res, buff);
		if (!res)
			return (free(buff), NULL);
		if (ft_strchr(buff, '\n'))
			break ;
	}
	free(buff);
	return (res);
}

char	*get_next_line(int fd)
{
	static char	*result;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	if (!result)
		result = ft_calloc(1, 1);
	if (!result)
		return (NULL);
	result = get_true_line(fd, result);
	if (!result)
	{
		result = NULL;
		return (NULL);
	}
	line = ft_line(result);
	result = new_buffer(result);
	return (line);
}
