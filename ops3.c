/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops3.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcassi-d <gcassi-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/04 15:56:26 by gcassi-d          #+#    #+#             */
/*   Updated: 2025/10/06 20:06:40 by gcassi-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rra(t_stacks *stacks)
{
	if (stacks->as <= 1)
		return ;
	stacks->a[ft_mod(stacks->ai - 1, stacks->size)]
		= stacks->a[ft_mod(stacks->ai + stacks->as - 1, stacks->size)];
	stacks->ai = ft_mod(stacks->ai - 1, stacks->size);
}

void	ft_rrb(t_stacks *stacks)
{
	if (stacks->bs <= 1)
		return ;
	stacks->b[ft_mod(stacks->bi - 1, stacks->size)]
		= stacks->b[ft_mod(stacks->bi + stacks->bs - 1, stacks->size)];
	stacks->bi = ft_mod(stacks->bi - 1, stacks->size);
}

void	ft_rrr(t_stacks *stacks)
{
	ft_rra(stacks);
	ft_rrb(stacks);
}

int	ft_mod(int n, int m)
{
	if (n >= 0)
		return (n % m);
	return (n % m + m);
}
