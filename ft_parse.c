/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcassi-d <gcassi-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/09 21:27:58 by gcassi-d          #+#    #+#             */
/*   Updated: 2025/10/10 16:05:34 by gcassi-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	**ft_parse(char	**argv, int n)
{
	char	*together;
	char	**numbers;

	together = ft_joinjoin(argv, n);
	if (!together)
		return (NULL);
	numbers = ft_split(together, ' ');
	free(together);
	if (!numbers)
		return (NULL);
	return (numbers);
}

int	ft_number_amount(char **numbers)
{
	int	i;

	i = 0;
	while (numbers[i])
		i++;
	return (i);
}

void	ft_free_numbers(char **numbers)
{
	int	i;

	i = 0;
	while (numbers[i])
	{
		free(numbers[i]);
		i++;
	}
	free(numbers);
}

int	ft_check_dups(t_stacks *stacks)
{
	int	i;
	int	j;

	i = 0;
	while (i < stacks->as - 1)
	{
		j = i + 1;
		while (j < stacks->as)
		{
			if (ft_inda(stacks, i) == ft_inda(stacks, j))
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}
