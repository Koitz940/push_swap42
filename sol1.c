/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sol1.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcassi-d <gcassi-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/05 12:28:25 by gcassi-d          #+#    #+#             */
/*   Updated: 2025/10/20 11:26:42 by gcassi-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_solve_tiny(t_stacks *stacks)
{
	if (stacks->size == 2 && ft_inda(stacks, 0) > ft_inda(stacks, 1))
		ft_do_sa(stacks);
}

static void	ft_solve_small(t_stacks *stacks)
{
	if (ft_inda(stacks, 0) > ft_inda(stacks, 1))
	{
		if (ft_inda(stacks, 1) > ft_inda(stacks, 2))
			ft_do_sa(stacks);
		else if (ft_inda(stacks, 2) > ft_inda(stacks, 0))
			ft_do_sa(stacks);
	}
	else
	{
		if (ft_inda(stacks, 1) > ft_inda(stacks, 2)
			&& ft_inda(stacks, 2) > ft_inda(stacks, 0))
		{
			ft_do_rra(stacks);
			ft_do_sa(stacks);
		}
	}
}

static void	ft_return_1(t_stacks *stacks)
{
	int	i;

	i = 0;
	while (!(ft_indb(stacks, 0) < ft_inda(stacks, i)
			&& ft_indb(stacks, 0) > ft_inda(stacks, i - 1)) && i < stacks->as)
		i++;
	if (i == stacks->as)
		i = ft_find_min(stacks);
	if (i < stacks->as - i)
	{
		while (i--)
			ft_do_ra(stacks);
	}
	else
	{
		i = stacks->as - i;
		while (i--)
			ft_do_rra(stacks);
	}
	ft_do_pa(stacks);
}

static void	ft_order(t_stacks *stacks)
{
	int	i;

	i = 0;
	while (!(ft_inda(stacks, i) < ft_inda(stacks, i + 1)
			&& ft_inda(stacks, i) < ft_inda(stacks, i - 1)))
		i++;
	if (i < stacks->as - i)
	{
		while (i--)
			ft_do_ra(stacks);
	}
	else
	{
		i = stacks->as - i;
		while (i--)
			ft_do_rra(stacks);
	}
}

void	ft_display_solution(t_stacks *stacks)
{
	if (stacks->size < 3)
	{
		ft_solve_tiny(stacks);
		return ;
	}
	while (stacks->as > 3 && !ft_issorted(stacks))
		ft_pass_1(stacks);
	if (stacks->as == 3)
		ft_solve_small(stacks);
	while (stacks->bs)
		ft_return_1(stacks);
	ft_order(stacks);
}
