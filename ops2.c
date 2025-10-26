/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops2.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcassi-d <gcassi-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/04 15:56:43 by gcassi-d          #+#    #+#             */
/*   Updated: 2025/10/08 23:48:00 by gcassi-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_ra(t_stacks *stacks)
{
	if (stacks->as <= 1)
		return ;
	stacks->a[ft_mod(stacks->ai + stacks->as, stacks->size)]
		= stacks->a[stacks->ai];
	stacks->ai = ft_mod(stacks->ai + 1, stacks->size);
}

void	ft_rb(t_stacks *stacks)
{
	if (stacks->bs <= 1)
		return ;
	stacks->b[ft_mod(stacks->bi + stacks->bs, stacks->size)]
		= stacks->b[stacks->bi];
	stacks->bi = ft_mod(stacks->bi + 1, stacks->size);
}

void	ft_rr(t_stacks *stacks)
{
	ft_ra(stacks);
	ft_rb(stacks);
}

int	ft_inda(t_stacks *stacks, int i)
{
	i = ft_mod(i, stacks->as);
	return (stacks->a[ft_mod((stacks->ai + i), stacks->size)]);
}

int	ft_indb(t_stacks *stacks, int i)
{
	i = ft_mod(i, stacks->bs);
	return (stacks->b[ft_mod((stacks->bi + i), stacks->size)]);
}
