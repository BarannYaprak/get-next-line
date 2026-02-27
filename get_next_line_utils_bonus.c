/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: byaprak <byaprak@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/22 18:10:48 by byaprak           #+#    #+#             */
/*   Updated: 2025/07/24 22:10:26 by byaprak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

char	*ft_strchr(const char *s, int c)
{
	if (!s)
		return (NULL);
	while (*s)
	{
		if (*s == (unsigned char)c)
			return ((char *)s);
		s++;
	}
	if (!(unsigned char)c)
		return ((char *)s);
	return (NULL);
}

int	ft_strlen(const char *str)
{
	int	count;

	count = 0;
	while (*str)
	{
		count++;
		str++;
	}
	return (count);
}

char	*ft_strjoin(char *s1, char const *s2)
{
	int		len;
	char	*c;
	int		i;

	i = 0;
	len = ft_strlen(s1) + ft_strlen(s2);
	c = malloc((len + 1) * sizeof(char));
	if (!c)
		return (NULL);
	while (s1[i])
	{
		c[i] = s1[i];
		i++;
	}
	while (*s2)
	{
		c[i] = *s2;
		i++;
		s2++;
	}
	c[i] = '\0';
	free(s1);
	return (c);
}

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*var;

	var = malloc(nmemb * size);
	if (!var)
	{
		return (NULL);
	}
	ft_bzero(var, nmemb * size);
	return (var);
}

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*p;

	p = s;
	while (n--)
	{
		*p = 0;
		p++;
	}
}
