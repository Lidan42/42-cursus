/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex_check_arg.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <dbhujoo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/01 14:27:47 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/07/11 11:40:06 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

void	check_arg(t_pipex *pipex, int argc, char **argv)
{
	if (argc < 5)
	{
		if (argc >= 2 && !ft_strncmp("here_doc", argv[1], 9))
		{
			ft_printf("form: ./pipex here_doc LIMITER cmd1 cmd2 outfile\n");
			exit(EXIT_FAILURE);
		}
		ft_printf("expected form: ./pipex infile cmd1 cmd2 outfile\n");
		exit(EXIT_FAILURE);
	}
	else if (argc < 6 && !ft_strncmp("here_doc", argv[1], 9))
	{
		ft_printf("expected form: ./pipex here_doc LIMITER cmd1 cmd2 outfile\n");
		exit(EXIT_FAILURE);
	}
	if (!ft_strncmp("here_doc", argv[1], 9))
		pipex->heredoc = 1;
}
