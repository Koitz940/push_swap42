/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   do_ops3.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcassi-d <gcassi-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 11:25:05 by gcassi-d          #+#    #+#             */
/*   Updated: 2025/10/11 13:47:55 by gcassi-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_do_rra(t_stacks *stacks)
{
	ft_rra(stacks);
	write(1, "rra\n", 4);
}

void	ft_do_rrb(t_stacks *stacks)
{
	ft_rrb(stacks);
	write(1, "rrb\n", 4);
}

void	ft_do_rrr(t_stacks *stacks)
{
	ft_rra(stacks);
	ft_rrb(stacks);
	write(1, "rrr\n", 4);
}
