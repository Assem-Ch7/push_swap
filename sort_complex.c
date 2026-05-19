/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aschebly <aschebly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 13:11:00 by aschebly          #+#    #+#             */
/*   Updated: 2026/05/19 13:21:47 by aschebly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// Calculates exactly how many binary bits we need to sort the whole stack
static int	get_max_bits(int size)
{
	int	max_index;
	int	bits;

	max_index = size - 1;
	bits = 0;
	while ((max_index >> bits) != 0)
		bits++;
	return (bits);
}

// The core Radix Sort algorithm using bitwise operations
void	run_complex(t_node **a, t_node **b, t_config *cfg)
{
	int	i;
	int	j;
	int	size;
	int	max_bits;

	size = cfg->size;
	max_bits = get_max_bits(size);
	i = 0;
	while (i < max_bits)
	{
		j = 0;
		while (j < size)
		{
			if (((*a)->index >> i) & 1)
				ra(a, cfg);
			else
				pb(a, b, cfg);
			j++;
		}
		while (*b)
			pa(a, b, cfg);
		i++;
	}
}
