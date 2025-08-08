/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex_open.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <dbhujoo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/01 14:28:04 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/07/14 12:43:07 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"
//modifier strncmp
static void	openning_error(void)
{
	perror("Error\nCan't open file\n");
	exit(EXIT_FAILURE);
}

static void	read_here_doc(char *eof)
{
	int		tmp_fd;
	char	*line;

	tmp_fd = open(".heredoc.tmp", O_CREAT | O_RDWR | O_TRUNC, 0600);
	if (tmp_fd == -1)
		openning_error();
	line = get_next_line(STDIN_FILENO);
	while (line != NULL)
	{
		if (ft_strlen(line) > 0 && line[ft_strlen(line) - 1] == '\n')
			line[ft_strlen(line) - 1] = '\0';
		if (ft_strncmp(line, eof, ft_strlen(eof) + 1) == 0)
		{
			free(line);
			break ;
		}
		write(tmp_fd, line, ft_strlen(line));
		write(tmp_fd, "\n", 1);
		free(line);
		line = get_next_line(STDIN_FILENO);
	}
	get_next_line(-1);
	close(tmp_fd);
}

int	open_file(t_pipex *pipex, char *file, int heredoc, char *eof)
{
	int		openfile;

	if (heredoc == 1)
	{
		read_here_doc(eof);
		openfile = open(".heredoc.tmp", O_RDONLY);
		if (openfile == -1)
		{
			perror("Error\nCan't open file\n");
			openfile = open("/dev/null", O_RDONLY);
			pipex->token = 1;
		}
		unlink(".heredoc.tmp");
	}
	else
	{
		openfile = open(file, O_RDONLY);
		if (openfile == -1)
		{
			perror("Error\nCan't open file\n");
			openfile = open("/dev/null", O_RDONLY);
			pipex->token = 1;
		}
	}
	return (openfile);
}
