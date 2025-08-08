/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex_open.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <dbhujoo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/01 14:28:04 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/07/14 11:15:37 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

int	open_file(t_pipex *pipex, char *file)
{
	int		openfile;

	openfile = open(file, O_RDONLY);
	if (openfile == -1)
	{
		perror("Error\nCan't open file\n");
		openfile = open("/dev/null", O_RDONLY);
		pipex->token = 1;
	}
	return (openfile);
}
