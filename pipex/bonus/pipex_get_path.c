/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex_get_path.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <dbhujoo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/02 11:19:13 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/07/16 11:50:18 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

static char	*get_cmd(char **env_split, char **cmd_split)
{
	char	*env_join;
	char	*cmd_exec;
	int		i;

	i = 0;
	while (env_split[i])
	{
		env_join = ft_strjoin(env_split[i], "/");
		cmd_exec = ft_strjoin(env_join, cmd_split[0]);
		free(env_join);
		if (access(cmd_exec, X_OK) == 0)
			return (ft_free(env_split), ft_free(cmd_split), cmd_exec);
		free(cmd_exec);
		i++;
	}
	return (NULL);
}

char	*get_path(char *cmd, char **envp)
{
	char	**env_split;
	char	**cmd_split;
	char	*cmd_exec;
	char	*getenv;

	cmd_split = ft_split(cmd, ' ');
	if (!cmd_split || !cmd_split[0])
		return (ft_free(cmd_split), cmd);
	if (access(cmd_split[0], X_OK) == 0)
	{
		cmd_exec = ft_strdup(cmd_split[0]);
		return (ft_free(cmd_split), cmd_exec);
	}
	getenv = get_env("PATH=", envp);
	if (!getenv)
		return (ft_free(cmd_split), cmd);
	env_split = ft_split(getenv, ':');
	if (!env_split)
		return (ft_free(cmd_split), cmd);
	cmd_exec = get_cmd(env_split, cmd_split);
	if (cmd_exec == NULL)
		return (ft_free(env_split), ft_free(cmd_split), cmd);
	return (cmd_exec);
}
