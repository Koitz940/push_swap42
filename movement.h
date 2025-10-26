/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   movement.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcassi-d <gcassi-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 19:19:53 by gcassi-d          #+#    #+#             */
/*   Updated: 2025/10/13 18:36:12 by gcassi-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MOVEMENT_H
# define MOVEMENT_H

typedef struct stacks
{
	int	*a;
	int	*b;
	int	size;
	int	as;
	int	bs;
	int	ai;
	int	bi;
}	t_stacks;

typedef struct movements
{
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
	int	total;
}	t_movements;

void	ft_ff(t_movements *move, int i, int j);
void	ft_bb(t_stacks *stacks, t_movements *move, int i, int j);
void	ft_fb(t_stacks *stacks, t_movements *move, int i, int j);
void	ft_bf(t_stacks *stacks, t_movements *move, int i, int j);
void	ft_set_null(t_movements *move);
int		ft_choose(int i, int j, int as, int bs);
void	ft_shuffle(t_stacks *stacks, t_movements min_move);
int		ft_distance_max_min(t_stacks *stacks, int i);
int		ft_find_min(t_stacks *stacks);
int		ft_find_max_b(t_stacks *stacks);
int		ft_find_min_b(t_stacks *stacks);
int		ft_distance_idk(t_stacks *stacks, int i);

#endif