/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcassi-d <gcassi-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 16:41:22 by gcassi-d          #+#    #+#             */
/*   Updated: 2025/10/13 18:45:02 by gcassi-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_find_min(t_stacks *stacks)
{
	int	i;

	i = 0;
	while (!(ft_inda(stacks, i) < ft_inda(stacks, i - 1)
			&& ft_inda(stacks, i) < ft_inda(stacks, i + 1)))
		i++;
	return (i);
}

int	ft_find_min_b(t_stacks *stacks)
{
	int	i;

	i = 0;
	while (!(ft_indb(stacks, i) < ft_indb(stacks, i - 1)
			&& ft_indb(stacks, i) < ft_indb(stacks, i + 1)))
		i++;
	return (i);
}

int	ft_find_max_b(t_stacks *stacks)
{
	int	i;

	i = 0;
	while (!(ft_indb(stacks, i) > ft_indb(stacks, i - 1)
			&& ft_indb(stacks, i) > ft_indb(stacks, i + 1)))
		i++;
	return (i);
}

int	ft_distance_max_min(t_stacks *stacks, int i)
{
	if (ft_inda(stacks, i) < ft_indb(stacks, 0))
		return (ft_find_max_b(stacks));
	return (ft_find_min_b(stacks));
}

int	ft_distance_idk(t_stacks *stacks, int i)
{
	if (stacks->size >= 150)
		return (ft_distance_max_min(stacks, i));
	return (ft_find_max_b(stacks));
}
