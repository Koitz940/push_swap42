/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops1.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcassi-d <gcassi-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/04 15:56:46 by gcassi-d          #+#    #+#             */
/*   Updated: 2025/10/20 11:26:58 by gcassi-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sa(t_stacks *stacks)
{
	long	n;

	if (stacks->as <= 1)
		return ;
	n = stacks->a[stacks->ai];
	stacks->a[stacks->ai] = stacks->a[ft_mod(stacks->ai + 1, stacks->size)];
	stacks->a[ft_mod(stacks->ai + 1, stacks->size)] = n;
}

void	ft_sb(t_stacks *stacks)
{
	long	n;

	if (stacks->bs <= 1)
		return ;
	n = stacks->b[stacks->bi];
	stacks->b[stacks->bi] = stacks->b[ft_mod(stacks->bi + 1, stacks->bs)];
	stacks->b[ft_mod(stacks->bi + 1, stacks->bs)] = n;
}

void	ft_ss(t_stacks *stacks)
{
	ft_sa(stacks);
	ft_sb(stacks);
}

void	ft_pa(t_stacks *stacks)
{
	if (!stacks->bs)
		return ;
	stacks->a[ft_mod(stacks->ai - 1, stacks->size)] = stacks->b[stacks->bi];
	stacks->ai = ft_mod(stacks->ai - 1, stacks->size);
	stacks->bi = ft_mod(stacks->bi + 1, stacks->size);
	stacks->as++;
	stacks->bs--;
}

void	ft_pb(t_stacks *stacks)
{
	if (!stacks->as)
		return ;
	stacks->bi = ft_mod(stacks->bi - 1, stacks->size);
	stacks->b[stacks->bi] = stacks->a[stacks->ai];
	stacks->ai = ft_mod(stacks->ai + 1, stacks->size);
	stacks->bs++;
	stacks->as--;
}
