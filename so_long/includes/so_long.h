/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/28 10:01:57 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/06/26 14:43:48 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include "../libft/libft.h"
# include "../minilibx-linux/mlx.h"

# define TILE_SIZE 32

typedef struct s_data
{
	void	*mlx;
	void	*window;
	void	*img_floor;
	void	*img_wall;
	void	*img_player;
	void	*img_ennemy;
	void	*img_exit;
	void	*img_exit2;
	void	*img_collect;
	char	**map;
	int		playerx;
	int		playery;
	int		ennemyx;
	int		ennemyy;
	int		moves;
	int		collectible;
}	t_data;
//Fonctions 
void	ft_open(t_data *data);
int		close_window(t_data *data);
//Fonctions free/error
void	free_map(char **map);
void	free_game(t_data *data);
void	error_map(char **map);
void	error_len_map(char **map);
void	error_malloc(char **map);
void	error_malloc2(char **map);
void	error_malloc_destroy(t_data *data);
void	error_textures_destroy(t_data *data);
void	end_success(t_data *data);
//Fonctions parsing
void	check_arg(int argc, char *map);
char	**ft_map_copy(char **map);
char	**read_map(char *mapfile);
char	**gnl_map(int fd);
char	**add_line(char **map, char *line);
void	check_map(t_data *data);
int		check_p(char **map);
int		check_x(char **map);
int		check_e(char **map);
int		check_c(char **map);
int		check_rectangle(char **map);
int		check_walls(char **map);
int		check_map_char(char **map);
//Fonctions test chemin
void	flood_fill(char **map, int y, int x);
void	test_flood_fill(char **new_map, char **map);
void	test_path(char **map);
//Fonctions utils
void	find_p(t_data *data, char **map);
void	find_x(t_data *data, char **map);
void	put_count_screen(t_data *data);
//Fonctions mouvement joueurs
void	ft_p_move(t_data *data, int x, int y);
void	ft_x_move(t_data *data, int x, int y);
void	take_c(t_data *data, int x, int y);
//Fonctions minilibx
void	load_map_img(t_data *data);
void	render_map(t_data *data);
int		ft_key(int touch, t_data *data);

#endif
