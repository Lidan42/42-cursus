/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <dbhujoo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/28 10:01:57 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/07/16 11:50:26 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PIPEX_H
# define PIPEX_H

# include "../libft/libft.h"

typedef struct s_pipex
{
	int		fd_infile;
	int		fd_outfile;
	int		token;
	int		status;
	int		nb_cmd;
	int		argc;
	int		i;
	int		fd[2];
	int		heredoc;
	char	**env;
	char	*getenv;
	char	*path_outfile;
}	t_pipex;

void	check_arg(t_pipex *pipex, int argc, char **argv);
int		open_file(t_pipex *pipex, char *file, int heredoc, char *eof);
char	*get_env(char *path, char **envp);
char	*get_path(char *cmd, char **envp);
void	exec(char *cmd, char **envp, t_pipex *pipex);
void	ft_pipex(t_pipex *pipe, char **argv);
char	**env_to_struct(char **envp);

#endif
