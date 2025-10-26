/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_do_ops1.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcassi-d <gcassi-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 11:21:58 by gcassi-d          #+#    #+#             */
/*   Updated: 2025/10/07 11:28:39 by gcassi-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_do_sa(t_stacks *stacks)
{
	ft_sa(stacks);
	write(1, "sa\n", 3);
}

void	ft_do_sb(t_stacks *stacks)
{
	ft_sb(stacks);
	write(1, "sb\n", 3);
}

void	ft_do_ss(t_stacks *stacks)
{
	ft_sb(stacks);
	ft_ss(stacks);
	write(1, "ss\n", 3);
}

void	ft_do_pa(t_stacks *stacks)
{
	ft_pa(stacks);
	write(1, "pa\n", 3);
}

void	ft_do_pb(t_stacks *stacks)
{
	ft_pb(stacks);
	write(1, "pb\n", 3);
}
