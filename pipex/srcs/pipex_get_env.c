/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex_get_env.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <dbhujoo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/02 11:22:48 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/07/16 11:29:32 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

char	*get_env(char *path, char **envp)
{
	int	i;
	int	len;

	len = ft_strlen(path);
	i = 0;
	while (envp && envp[i])
	{
		if (ft_strncmp(envp[i], path, len) == 0)
			return (envp[i] + len);
		i++;
	}
	return (NULL);
}
