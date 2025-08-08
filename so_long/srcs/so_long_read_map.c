/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long_read_map.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/20 13:05:01 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/06/25 16:10:14 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

char	**add_line(char **map, char *line)
{
	int		i;
	char	**new_map;

	i = 0;
	while (map && map[i])
		i++;
	new_map = malloc(sizeof(char *) * (i + 2));
	if (!new_map)
	{
		free(line);
		error_malloc2(map);
	}
	i = 0;
	while (map && map[i])
	{
		new_map[i] = map[i];
		i++;
	}
	new_map[i] = line;
	new_map[i + 1] = NULL;
	if (map)
		free(map);
	return (new_map);
}

char	**gnl_map(int fd)
{
	char	**map;
	char	*line;

	map = NULL;
	line = get_next_line(fd);
	while (line)
	{
		map = add_line(map, line);
		line = get_next_line(fd);
	}
	return (map);
}

char	**read_map(char *mapfile)
{
	char	**map;
	int		fd;

	fd = open(mapfile, O_RDONLY);
	if (fd == -1)
	{
		ft_printf("Error\nFichier illisible");
		exit(1);
	}
	map = gnl_map(fd);
	if (!map)
	{
		close(fd);
		ft_printf("Error\n");
		exit(1);
	}
	close(fd);
	return (map);
}
