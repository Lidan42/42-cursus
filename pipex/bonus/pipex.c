/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <dbhujoo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/30 10:11:53 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/07/14 12:29:18 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

static void	init(int argc, char **argv, t_pipex *pipex)
{
	if (pipex->heredoc == 0)
	{
		pipex->fd_infile = open_file(pipex, argv[1], pipex->heredoc, argv[2]);
		pipex->nb_cmd = argc - 3;
		pipex->i = 2;
	}
	else
	{
		pipex->fd_infile = open_file(pipex, argv[1], pipex->heredoc, argv[2]);
		pipex->nb_cmd = argc - 3;
		pipex->i = 3;
	}
	pipex->argc = argc;
}

int	main(int argc, char **argv, char **envp)
{
	t_pipex	pipex;

	ft_bzero(&pipex, sizeof(t_pipex));
	check_arg(&pipex, argc, argv);
	init(argc, argv, &pipex);
	pipex.env = env_to_struct(envp);
	ft_pipex(&pipex, argv);
	ft_free(pipex.env);
	return (WEXITSTATUS(pipex.status));
}
