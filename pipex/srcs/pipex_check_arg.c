/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex_check_arg.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <dbhujoo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/01 14:27:47 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/07/07 09:58:23 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

void	check_arg(int argc)
{
	if (argc != 5)
	{
		ft_printf("expected form: ./pipex infile cmd1 cmd2 outfile\n");
		exit(EXIT_FAILURE);
	}
}
