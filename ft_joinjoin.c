/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_joinjoin.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcassi-d <gcassi-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/09 21:10:52 by gcassi-d          #+#    #+#             */
/*   Updated: 2025/10/09 21:22:20 by gcassi-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	ft_strlen(char *str)
{
	size_t	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

static void	ft_strcat(char *dest, char *src)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (dest[i])
		i++;
	while (src[j])
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = 0;
}

char	*ft_joinjoin(char **strs, int n)
{
	int		i;
	size_t	count;
	char	*str;

	i = 0;
	count = 0;
	while (i < n)
		count += ft_strlen(strs[i++]);
	count += n;
	str = malloc(sizeof(char) * count);
	str[0] = 0;
	if (!str)
		return (NULL);
	i = 0;
	count = 0;
	while (i < n - 1)
	{
		ft_strcat(str, strs[i]);
		count += ft_strlen(strs[i++]);
		str[count++] = ' ';
		str[count] = 0;
	}
	ft_strcat(str, strs[i]);
	return (str);
}
