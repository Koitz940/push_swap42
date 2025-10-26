/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_issorted.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcassi-d <gcassi-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 15:48:05 by gcassi-d          #+#    #+#             */
/*   Updated: 2025/10/10 16:19:00 by gcassi-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_issorted(t_stacks *stacks)
{
	int	i;

	i = 0;
	while (i < stacks->as - 1)
	{
		if (ft_inda(stacks, i) > ft_inda(stacks, i + 1))
			return (0);
		i++;
	}
	return (1);
}
