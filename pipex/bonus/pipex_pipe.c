/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex_pipe.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <dbhujoo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/03 14:30:47 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/07/14 12:47:46 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

static void	open_outfile_error(t_pipex *pipex, int *fd)
{
	if (pipex)
	{
		if (pipex->env)
			ft_free(pipex->env);
	}
	close(pipex->fd_infile);
	close(fd[0]);
	close(fd[1]);
	ft_putstr_fd("Error\nOutfile can't be opened\n", 2);
	exit(1);
}

static void	pipex_son(char *cmd, t_pipex *pipex, int prev_fd, int fd)
{
	dup2(prev_fd, STDIN_FILENO);
	dup2(fd, STDOUT_FILENO);
	close(prev_fd);
	close(fd);
	exec(cmd, pipex->env, pipex);
	perror("exec cmd failed");
	exit(1);
}

static void	last_pipe(t_pipex *pipex, pid_t *pid, char *cmd, int prev_fd)
{
	int	fd_out;

	*pid = fork();
	if (*pid == 0)
	{
		if (pipex->heredoc == 1)
			fd_out = open(pipex->path_outfile,
					O_WRONLY | O_CREAT | O_APPEND, 0644);
		else
			fd_out = open(pipex->path_outfile,
					O_WRONLY | O_CREAT | O_TRUNC, 0644);
		if (fd_out == -1)
			open_outfile_error(pipex, pipex->fd);
		pipex_son(cmd, pipex, prev_fd, fd_out);
	}
	close(prev_fd);
}

static void	wait_pipex(t_pipex *pipex, pid_t pid)
{
	waitpid(pid, &pipex->status, 0);
	while (wait(NULL) > 0)
		;
}

void	ft_pipex(t_pipex *pipex, char **argv)
{
	pid_t	pid;
	int		prev_fd;

	prev_fd = pipex->fd_infile;
	pipex->i += pipex->token;
	while (pipex->i <= pipex->nb_cmd)
	{
		if (pipe(pipex->fd) == -1)
			exit(1);
		pid = fork();
		if (pid == 0)
		{
			close(pipex->fd[0]);
			pipex_son(argv[pipex->i], pipex, prev_fd, pipex->fd[1]);
		}
		close(pipex->fd[1]);
		close(prev_fd);
		prev_fd = pipex->fd[0];
		pipex->i++;
	}
	pipex->path_outfile = argv[pipex->argc - 1];
	last_pipe(pipex, &pid, argv[pipex->argc - 2], prev_fd);
	wait_pipex(pipex, pid);
}
