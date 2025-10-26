/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_move_set.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcassi-d <gcassi-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 19:07:38 by gcassi-d          #+#    #+#             */
/*   Updated: 2025/10/11 19:40:43 by gcassi-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_ff(t_movements *move, int i, int j)
{
	int	n;

	if (i < j)
		n = i;
	else
		n = j;
	move->rrr = 0;
	move->rra = 0;
	move->rrb = 0;
	move->rr = n;
	move->ra = i - move->rr;
	move->rb = j - move->rr;
	move->total = move->rr + move->ra + move->rb;
}

void	ft_bb(t_stacks *stacks, t_movements *move, int i, int j)
{
	int	n;

	if (stacks->as - i < stacks->bs - j)
		n = stacks->as - i;
	else
		n = stacks->bs - j;
	move->rrr = n;
	move->rra = stacks->as - i - move->rrr;
	move->rrb = stacks->bs - j - move->rrr;
	move->rr = 0;
	move->ra = 0;
	move->rb = 0;
	move->total = move->rrr + move->rra + move->rrb;
}

void	ft_fb(t_stacks *stacks, t_movements *move, int i, int j)
{
	move->rrr = 0;
	move->rra = 0;
	move->rrb = stacks->bs - j - move->rrr;
	move->rr = 0;
	move->ra = i;
	move->rb = 0;
	move->total = move->ra + move->rrb;
}

void	ft_bf(t_stacks *stacks, t_movements *move, int i, int j)
{
	move->rrr = 0;
	move->rra = stacks->as - i;
	move->rrb = 0;
	move->rr = 0;
	move->ra = 0;
	move->rb = j;
	move->total = move->rra + move->rb;
}

void	ft_set_null(t_movements *move)
{
	move->rrr = 0;
	move->rra = 0;
	move->rrb = 0;
	move->rr = 0;
	move->ra = 0;
	move->rb = 0;
	move->total = 0;
}
