/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex_exec.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <dbhujoo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/03 10:54:04 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/07/16 11:51:09 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

static void	free_exec(char **cmd_split, t_pipex *pipex)
{
	if (cmd_split)
		ft_free(cmd_split);
	if (pipex->env)
		ft_free(pipex->env);
}

void	exec(char *cmd, char **envp, t_pipex *pipex)
{
	char	**cmd_split;
	char	*path;

	cmd_split = ft_split(cmd, ' ');
	if (!cmd_split || !cmd_split[0])
	{
		perror("Error\nCommand not found\n");
		ft_free(cmd_split);
		ft_free(pipex->env);
		exit(EXIT_FAILURE);
	}
	path = get_path(&cmd[0], envp);
	if (!path)
	{
		perror("Error\nCommand not found\n");
		ft_free(cmd_split);
		ft_free(pipex->env);
		exit(EXIT_FAILURE);
	}
	execve(path, cmd_split, envp);
	free_exec(cmd_split, pipex);
	perror("error");
	exit(127);
}
