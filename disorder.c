/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aschebly <aschebly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 12:43:35 by aschebly          #+#    #+#             */
/*   Updated: 2026/05/19 12:49:12 by aschebly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	calculate_disorder(int *arr, int size)
{
	long long	inversions;
	long long	max_inversions;
	int			i;
	int			j;

	if (size <= 1)
		return (0.0);
	inversions = 0;
	max_inversions = ((long long)size * (size - 1)) / 2;
	if (max_inversions == 0)
		return (0.0);
	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (arr[i] > arr[j])
				inversions++;
			j++;
		}
		i++;
	}
	return (((double)inversions / max_inversions) * 100.0);
}
