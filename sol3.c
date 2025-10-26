/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sol3.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcassi-d <gcassi-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 22:33:39 by gcassi-d          #+#    #+#             */
/*   Updated: 2025/10/13 18:36:48 by gcassi-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_shuffle(t_stacks *stacks, t_movements min_move)
{
	while (min_move.rr--)
		ft_do_rr(stacks);
	while (min_move.ra--)
		ft_do_ra(stacks);
	while (min_move.rb--)
		ft_do_rb(stacks);
	while (min_move.rrr--)
		ft_do_rrr(stacks);
	while (min_move.rra--)
		ft_do_rra(stacks);
	while (min_move.rrb--)
		ft_do_rrb(stacks);
}
