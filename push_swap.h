/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcassi-d <gcassi-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/02 10:36:32 by gcassi-d          #+#    #+#             */
/*   Updated: 2025/10/11 19:24:59 by gcassi-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <stdio.h>
# include "movement.h"

# define EINSTEIN 31415926535
# define INT_MAX 2147483647
# define INT_MIN -2147483648

void	ft_sa(t_stacks *stacks);
void	ft_sb(t_stacks *stacks);
void	ft_ss(t_stacks *stacks);
void	ft_pa(t_stacks *stacks);
void	ft_pb(t_stacks *stacks);
void	ft_ra(t_stacks *stacks);
void	ft_rb(t_stacks *stacks);
void	ft_rr(t_stacks *stacks);
void	ft_rra(t_stacks *stacks);
void	ft_rrb(t_stacks *stacks);
void	ft_rrr(t_stacks *stacks);
int		ft_inda(t_stacks *stacks, int i);
int		ft_indb(t_stacks *stacks, int i);
void	ft_display_solution(t_stacks *stacks);
void	ft_pass_1(t_stacks *stacks);
int		ft_mod(int n, int m);
void	ft_do_ra(t_stacks *stacks);
void	ft_do_rb(t_stacks *stacks);
void	ft_do_rr(t_stacks *stacks);
void	ft_do_sa(t_stacks *stacks);
void	ft_do_sb(t_stacks *stacks);
void	ft_do_pa(t_stacks *stacks);
void	ft_do_pb(t_stacks *stacks);
void	ft_do_rra(t_stacks *stacks);
void	ft_do_rrb(t_stacks *stacks);
void	ft_do_rrr(t_stacks *stacks);
char	**ft_split(char const *s, char c);
char	*ft_joinjoin(char **strs, int n);
char	**ft_parse(char	**argv, int n);
int		ft_number_amount(char **numbers);
void	ft_free_numbers(char **numbers);
int		ft_issorted(t_stacks *stacks);
int		ft_check_dups(t_stacks *stacks);

#endif