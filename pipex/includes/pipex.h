/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <dbhujoo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/28 10:01:57 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/07/14 11:15:47 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PIPEX_H
# define PIPEX_H

# include "../libft/libft.h"

typedef struct s_pipex
{
	int	fd_infile;
	int	fd_outfile;
	int	status;
	int	token;
}	t_pipex;

void	check_arg(int argc);
int		open_file(t_pipex *pipex, char *file);
char	*get_env(char *path, char **envp);
char	*get_path(char *cmd, char **envp);
void	exec(char *cmd, char **envp);
void	ft_pipex(t_pipex *pipe, char **envp, char **argv);

#endif
