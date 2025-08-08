/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbhujoo <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/28 10:01:57 by dbhujoo           #+#    #+#             */
/*   Updated: 2025/06/16 13:59:40 by dbhujoo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../libft/libft.h"

typedef struct s_data
{
	t_list	*a;
	t_list	*b;
	int		split;

}	t_data;

//Fonctions erreur / free
void	err_prog(t_data *data, char **argv);
void	clear_end(t_data *data, char **argv);
//fonction main push swap
void	adj_argc(char **argv, int *argc, t_data data);
int		check_atoi(char **argv, char *str, t_data data);
t_list	*ft_crea_a(char **argv, int argc, t_data data);
int		test_nb(char *argv, t_data data, char **str);
void	check_arg(char **argv, int argc, t_data data);
void	check_doublon(t_data data, char **argv);
//liste instructions
void	sa(t_data *data, int token);
void	sb(t_data *data, int token);
void	ss(t_data *data);
void	pa(t_data *data);
void	pb(t_data *data);
void	ra(t_data *data, int token);
void	rb(t_data *data, int token);
void	rr(t_data *data);
void	rra(t_data *data, int token);
void	rrb(t_data *data, int token);
void	rrr(t_data *data);
//fonctions index
void	ft_index(t_data data, char **argv);
void	ft_sort_list(int *index, int size);
int		ft_get_index(int nb, int *index, int size);
void	ft_replace(t_data data, int *index, int size);
int		ft_is_sorted(t_data data);
//fonctions algo
int		ft_find_min(t_list *data);
int		ft_find_max(t_list *data);
int		ft_find_pos(t_list *data, int nb);
int		ft_find_pos_b(t_data data, int nb);
int		ft_find_pos_a(t_data data, int nb);
void	ft_sort_three(t_data *data);
void	ft_sort_five(t_data *data);
void	ft_setup_b(t_data *data);
void	ft_sort_a(t_data *data);
void	ft_push_a_to_b(t_data *data);
void	ft_push_b_to_a(t_data *data);
void	ft_final_rota(t_data *data);
//fonctions calcul de couts
int		ft_rarb_case(t_data *data, int nb);
int		ft_rrarrb_case(t_data *data, int nb);
int		ft_rarrb_case(t_data *data, int nb);
int		ft_rrarb_case(t_data *data, int nb);
int		ft_calc_a_to_b(t_data *data);
int		ft_a_rarb_case(t_data *data, int nb);
int		ft_a_rrarrb_case(t_data *data, int nb);
int		ft_a_rarrb_case(t_data *data, int nb);
int		ft_a_rrarb_case(t_data *data, int nb);
int		ft_calc_b_to_a(t_data *data);
//fonctions push apres calcul
int		ft_rarb(t_data *data, int nb, int token);
int		ft_rrarrb(t_data *data, int b, int token);
int		ft_rrarb(t_data *data, int nb, int token);
int		ft_rarrb(t_data *data, int nb, int token);
#endif
