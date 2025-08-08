/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex_exec.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <dbhujoo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/03 10:54:04 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/07/16 11:41:18 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

void	exec(char *cmd, char **envp)
{
	char	**cmd_split;
	char	*path;

	cmd_split = ft_split(cmd, ' ');
	if (!cmd_split || !cmd_split[0])
	{
		perror("Error\nCommand not found\n");
		ft_free(cmd_split);
		exit(EXIT_FAILURE);
	}
	path = get_path(&cmd[0], envp);
	if (!path)
	{
		perror("Error\nCommand not found\n");
		ft_free(cmd_split);
		exit(EXIT_FAILURE);
	}
	execve(path, cmd_split, envp);
	ft_free(cmd_split);
	perror("error command ");
	exit(127);
}
