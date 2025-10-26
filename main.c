/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcassi-d <gcassi-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/02 10:23:57 by gcassi-d          #+#    #+#             */
/*   Updated: 2025/10/19 13:26:44 by gcassi-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static long	ft_atol(char *num)
{
	int		i;
	long	n;
	int		sign;

	sign = 1;
	i = -1;
	n = 0;
	if ((num[0] == '-' || num[1] == '+') && num[1])
	{
		if (num[0] == '-')
			sign = -1;
		i++;
	}
	while (num[++i])
	{
		if (!('0' <= num[i] && num[i] <= '9'))
			return (EINSTEIN);
		n = n * 10 + sign * (num[i] - '0');
		if (INT_MIN >= n || INT_MAX <= n)
			return (EINSTEIN);
	}
	return (n);
}

static void	ft_free_stack(t_stacks *stacks)
{
	if (stacks->a)
		free(stacks->a);
	if (stacks->b)
		free(stacks->b);
}

static int	ft_init(char **argv, t_stacks *stacks)
{
	int		i;
	long	m;
	int		n;

	n = ft_number_amount(argv);
	stacks->a = (int *)malloc(sizeof(int) * n);
	stacks->b = (int *)malloc(sizeof(int) * n);
	if (!stacks->a || !stacks->b)
		return (1);
	i = -1;
	while (++i < n)
	{
		m = ft_atol(argv[i]);
		if (m == EINSTEIN)
			return (1);
		stacks->a[i] = (int)m;
	}
	stacks->ai = 0;
	stacks->bi = 0;
	stacks->size = n;
	stacks->as = n;
	stacks->bs = 0;
	return (ft_check_dups(stacks));
}

int	main(int argc, char **argv)
{
	t_stacks	*stacks;
	char		**words;

	if (argc == 1 || argc <= 0)
		return (0);
	words = ft_parse(argv + 1, argc - 1);
	stacks = malloc(sizeof(t_stacks));
	if (!stacks)
		return (0);
	if (ft_init(words, stacks))
	{
		ft_free_stack(stacks);
		free(stacks);
		ft_free_numbers(words);
		write(2, "Error\n", 6);
		return (1);
	}
	ft_free_numbers(words);
	ft_display_solution(stacks);
	ft_free_stack(stacks);
	free(stacks);
	return (0);
}
