/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: byaprak <byaprak@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/22 18:03:49 by byaprak           #+#    #+#             */
/*   Updated: 2025/07/24 22:08:27 by byaprak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

char	*ft_readline(int fd, char *line)
{
	int			byte;
	char		*head;

	head = (char *)malloc((BUFFER_SIZE + 1) * sizeof(char));
	if (!head)
	{
		return (NULL);
	}
	byte = 1;
	while (!ft_strchr(line, '\n') && byte != 0)
	{
		byte = read(fd, head, BUFFER_SIZE);
		if (byte == -1)
		{
			free(line);
			free(head);
			return (NULL);
		}
		head[byte] = '\0';
		line = ft_strjoin(line, head);
	}
	free(head);
	return (line);
}

char	*ft_new_line(char *line)
{
	char	*new_line;
	int		i;
	char	*p;

	p = ft_strchr(line, '\n');
	if (!p)
	{
		free(line);
		return (NULL);
	}
	p++;
	i = 0;
	new_line = ft_calloc(ft_strlen(p) + 1, 1);
	while (p[i])
	{
		new_line[i] = p[i];
		i++;
	}
	new_line[i] = '\0';
	free(line);
	return (new_line);
}

char	*ft_print_line(char *line)
{
	char	*print_line;
	int		i;
	int		j;

	if (!line || !*line)
		return (NULL);
	i = 0;
	while (line[i] != '\n' && line[i])
		i++;
	if (line[i] == '\n')
		i++;
	print_line = ft_calloc(i + 1, 1);
	if (!print_line)
		return (0);
	j = 0;
	while (j < i)
	{
		print_line[j] = line[j];
		j++;
	}
	print_line[j] = '\0';
	return (print_line);
}

char	*get_next_line(int fd)
{
	static char	*line[1024];
	char		*print_line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	if (!line[fd])
		line[fd] = ft_calloc(1, 1);
	line[fd] = ft_readline(fd, line[fd]);
	if (!line[fd])
	{
		return (0);
	}
	print_line = ft_print_line(line[fd]);
	line[fd] = ft_new_line(line[fd]);
	return (print_line);
}
