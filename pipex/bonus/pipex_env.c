/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex_env.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/09 15:19:58 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/07/09 15:26:13 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

char	**env_to_struct(char **envp)
{
	int		i;
	char	**env;

	i = 0;
	while (envp[i])
		i++;
	env = malloc(sizeof(char *) * (i + 1));
	if (!env)
	{
		perror("malloc failed");
		exit(EXIT_FAILURE);
	}
	i = -1;
	while (envp[++i])
	{
		env[i] = ft_strdup(envp[i]);
		if (!env[i])
		{
			perror("ft_strdup failed");
			ft_free(env);
			exit(EXIT_FAILURE);
		}
	}
	env[i] = NULL;
	return (env);
}
