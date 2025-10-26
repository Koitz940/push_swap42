/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_choose.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcassi-d <gcassi-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 19:17:59 by gcassi-d          #+#    #+#             */
/*   Updated: 2025/10/11 19:40:52 by gcassi-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	max(int i, int j)
{
	if (i > j)
		return (i);
	return (j);
}

int	ft_choose(int i, int j, int as, int bs)
{
	int	ff;
	int	bb;
	int	fb;
	int	bf;

	ff = max(i, j);
	bb = max(as - i, bs - i);
	fb = max(i, bs - j);
	bf = max(i, bs - j);
	if (ff < bb && ff < bf && ff < fb)
		return (1);
	if (bb < ff && bb < bf && bb < fb)
		return (2);
	if (bf < bb && bf < ff && bf < fb)
		return (3);
	return (4);
}
