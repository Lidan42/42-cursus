/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 14:01:42 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/05/19 14:02:16 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

size_t	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

char	*ft_strchr(const char *s, int c)
{
	char	*str;
	int		x;

	if (!s)
		return (NULL);
	str = (char *)s;
	x = ft_strlen(str) + 1;
	while (x-- > 0)
	{
		if (*str == (char)c)
			return (str);
		str++;
	}
	return (NULL);
}

char	*ft_strjoin(char *gnl, char *buff)
{
	size_t	i;
	size_t	j;
	char	*str;

	if (!gnl)
	{
		gnl = ft_calloc(1, sizeof(char));
		gnl[0] = '\0';
	}
	if (!gnl || !buff)
		return (NULL);
	str = ft_calloc(sizeof(char), ((ft_strlen(gnl) + ft_strlen(buff)) + 1));
	if (str == NULL)
		return (NULL);
	i = -1;
	j = 0;
	if (gnl)
		while (gnl[++i] != '\0')
			str[i] = gnl[i];
	while (buff[j] != '\0')
		str[i++] = buff[j++];
	str[ft_strlen(gnl) + ft_strlen(buff)] = '\0';
	free(gnl);
	return (str);
}

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*dest;
	size_t			i;

	dest = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		dest[i] = 0;
		i++;
	}
}

void	*ft_calloc(size_t count, size_t size)
{
	void	*dest;
	size_t	total;

	dest = NULL;
	total = count * size;
	if (total == 0 || count <= SIZE_MAX / size)
		dest = (void *)malloc(total);
	if (!dest)
		return (NULL);
	ft_bzero(dest, total);
	return (dest);
}
