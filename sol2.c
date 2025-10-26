/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sol2.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcassi-d <gcassi-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 11:31:25 by gcassi-d          #+#    #+#             */
/*   Updated: 2025/10/13 18:36:35 by gcassi-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_steps_i(t_stacks *stacks, t_movements *move, int i)
{
	int	j;
	int	n;

	j = 0;
	while (!(ft_inda(stacks, i) > ft_indb(stacks, j)
			&& ft_inda(stacks, i) < ft_indb(stacks, j - 1)) && j < stacks->bs)
		j++;
	if (j == stacks->bs)
		j = ft_distance_idk(stacks, i);
	n = ft_choose(i, j, stacks->as, stacks->bs);
	if (n == 1)
		ft_ff(move, i, j);
	if (n == 2)
		ft_bb(stacks, move, i, j);
	if (n == 3)
		ft_bf(stacks, move, i, j);
	if (n == 4)
		ft_fb(stacks, move, i, j);
}

static t_movements	ft_steps(t_stacks *stacks, int i, t_movements move)
{
	t_movements	new;

	ft_steps_i(stacks, &new, i);
	if (i == 0)
		return (new);
	if (new.total < move.total)
		return (new);
	return (move);
}

void	ft_pass_1(t_stacks *stacks)
{
	t_movements	min_move;
	int			i;

	if (stacks->bs < 2)
	{
		ft_do_pb(stacks);
		return ;
	}
	i = 0;
	while (i < stacks->as)
	{
		min_move = ft_steps(stacks, i, min_move);
		i++;
	}
	ft_shuffle(stacks, min_move);
	ft_do_pb(stacks);
}
