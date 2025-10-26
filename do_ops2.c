/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_do_ops2.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcassi-d <gcassi-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 11:23:51 by gcassi-d          #+#    #+#             */
/*   Updated: 2025/10/07 11:26:50 by gcassi-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_do_ra(t_stacks *stacks)
{
	ft_ra(stacks);
	write(1, "ra\n", 3);
}

void	ft_do_rb(t_stacks *stacks)
{
	ft_rb(stacks);
	write(1, "rb\n", 3);
}

void	ft_do_rr(t_stacks *stacks)
{
	ft_ra(stacks);
	ft_rb(stacks);
	write(1, "rr\n", 3);
}
