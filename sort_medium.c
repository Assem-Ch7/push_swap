/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aschebly <aschebly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 12:58:48 by aschebly          #+#    #+#             */
/*   Updated: 2026/05/19 13:30:36 by aschebly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// Helper to find the position of the specific index in B
static int	get_max_pos(t_node *b, int target_index)
{
	int	pos;
	int	max_pos;

	pos = 0;
	max_pos = 0;
	while (b)
	{
		if (b->index == target_index)
			max_pos = pos;
		pos++;
		b = b->next;
	}
	return (max_pos);
}

static void	push_max_back_to_a(t_node **a, t_node **b, t_config *cfg)
{
	int	max_pos;
	int	size;

	size = cfg->size;
	while (size--)
	{
		max_pos = get_max_pos(*b, size);
		if (max_pos <= size / 2)
		{
			while (max_pos--)
				rb(b, cfg);
		}
		else
		{
			while (max_pos++ < size + 1)
				rrb(b, cfg);
		}
		pa(a, b, cfg);
	}
}

void	run_medium(t_node **a, t_node **b, t_config *cfg)
{
	int	chunk;
	int	i;

	if (cfg->size <= 100)
		chunk = 15;
	else
		chunk = 35;
	i = 0;
	while (*a)
	{
		if ((*a)->index <= i)
		{
			pb(a, b, cfg);
			rb(b, cfg);
			i++;
		}
		else if ((*a)->index <= i + chunk)
		{
			pb(a, b, cfg);
			i++;
		}
		else
			ra(a, cfg);
	}
	push_max_back_to_a(a, b, cfg);
}
