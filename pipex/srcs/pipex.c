/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <dbhujoo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/30 10:11:53 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/07/16 10:01:36 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

int	main(int argc, char **argv, char **envp)
{
	t_pipex	pipex;

	check_arg(argc);
	ft_bzero(&pipex, sizeof(pipex));
	pipex.fd_infile = open_file(&pipex, argv[1]);
	ft_pipex(&pipex, envp, argv);
	return (WEXITSTATUS(pipex.status));
}
