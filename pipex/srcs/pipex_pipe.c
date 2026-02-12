/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex_pipe.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <dbhujoo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/03 14:30:47 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/08/22 13:32:32 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

static void	pipex_son(t_pipex *pipex, char *cmd, char **envp, int *fd)
{
	dup2(pipex->fd_infile, STDIN_FILENO);
	dup2(fd[1], STDOUT_FILENO);
	close(pipex->fd_infile);
	close(fd[0]);
	close(fd[1]);
	exec(cmd, envp);
	perror("exec cmd1 failed");
	exit(1);
}

static int	open_bis(t_pipex *pipex, char *file, int *fd)
{
	int	openfile;

	openfile = open(file, O_WRONLY | O_CREAT | O_TRUNC, 0644);
	if (openfile == -1)
	{
		close(fd[0]);
		close(fd[1]);
		close(pipex->fd_infile);
		perror("Error\nCan't open file\n");
		exit(1);
	}
	return (openfile);
}

static void	pipex_son2(t_pipex *pipex, char **envp, int *fd, char **argv)
{
	pipex->fd_outfile = open_bis(pipex, argv[4], fd);
	dup2(fd[0], STDIN_FILENO);
	dup2(pipex->fd_outfile, STDOUT_FILENO);
	close(pipex->fd_infile);
	close(pipex->fd_outfile);
	close(fd[0]);
	close(fd[1]);
	exec(argv[3], envp);
	perror("exec cmd2 failed");
	exit(1);
}

void	ft_pipex(t_pipex *pipex, char **envp, char **argv)
{
	int		pipe_fd[2];
	pid_t	pid;
	pid_t	pid2;

	if (pipe(pipe_fd) == -1)
		exit(1);
	pid = fork();
	if (pid == 0 && pipex->token == 0)
		pipex_son(pipex, argv[2], envp, pipe_fd);
	pid2 = fork();
	if (pid2 == 0)
		pipex_son2(pipex, envp, pipe_fd, argv);
	close(pipex->fd_infile);
	close(pipe_fd[0]);
	close(pipe_fd[1]);
	waitpid(pid, NULL, 0);
	waitpid(pid2, &pipex->status, 0);
}
