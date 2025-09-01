/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agiedroi <agiedroi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/06 23:53:19 by agiedroi          #+#    #+#             */
/*   Updated: 2025/04/07 00:05:17 by agiedroi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_calloc(int size)
{
	char	*new;
	int		i;

	if (size == 0)
		return (NULL);
	new = malloc(sizeof(char) * size);
	if (!new)
		return (NULL);
	i = 0;
	while (i < size)
	{
		new[i] = '\0';
		i++;
	}
	return (new);
}

char	*ft_strchr(char *s, char c)
{
	int	len;

	len = ft_strlen(s) + 1;
	while (len--)
	{
		if (*s == c)
			return (s);
		s++;
	}
	return (NULL);
}

char	*ft_strjoin(char *stash, char *buffer)
{
	char	*str;
	int		size;
	int		i;
	int		j;

	i = 0;
	size = ft_strlen(stash) + ft_strlen(buffer);
	str = ft_calloc(size + 1);
	if (!str || !stash || !buffer)
		return (NULL);
	while (stash[i] != '\0')
	{
		str[i] = stash[i];
		i++;
	}
	j = 0;
	while (buffer[j] != '\0')
	{
		str[i] = buffer[j];
		j++;
		i++;
	}
	str[size] = '\0';
	free(stash);
	return (str);
}

int	ft_strlen(char *s)
{
	int	size;

	size = 0;
	while (*s++)
		size++;
	return (size);
}
