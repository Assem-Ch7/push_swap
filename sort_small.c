/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aschebly <aschebly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 12:52:01 by aschebly          #+#    #+#             */
/*   Updated: 2026/05/19 13:07:02 by aschebly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_node **a, t_config *cfg)
{
	int	first;
	int	second;
	int	third;

	if (!*a || !(*a)->next || !(*a)->next->next)
		return ;
	first = (*a)->value;
	second = (*a)->next->value;
	third = (*a)->next->next->value;
	if (first > second && second < third && first < third)
		sa(a, cfg);
	else if (first > second && second > third)
	{
		sa(a, cfg);
		rra(a, cfg);
	}
	else if (first > second && second < third && first > third)
		ra(a, cfg);
	else if (first < second && second > third && first < third)
	{
		sa(a, cfg);
		ra(a, cfg);
	}
	else if (first < second && second > third && first > third)
		rra(a, cfg);
}

static int	find_min_pos(t_node *a)
{
	t_node	*curr;
	int		min_pos;
	int		pos;
	int		min_idx;

	curr = a;
	min_pos = 0;
	pos = 0;
	min_idx = INT_MAX;
	while (curr)
	{
		if (curr->index < min_idx)
		{
			min_idx = curr->index;
			min_pos = pos;
		}
		pos++;
		curr = curr->next;
	}
	return (min_pos);
}

static void	push_min_to_b(t_node **a, t_node **b, t_config *cfg, int curr_sz)
{
	int	min_pos;

	min_pos = find_min_pos(*a);
	if (min_pos <= curr_sz / 2)
	{
		while (min_pos--)
			ra(a, cfg);
	}
	else
	{
		while (min_pos++ < curr_sz)
			rra(a, cfg);
	}
	pb(a, b, cfg);
}

void	run_simple(t_node **a, t_node **b, t_config *cfg)
{
	int	current_size;

	current_size = cfg->size;
	if (current_size == 2 && (*a)->value > (*a)->next->value)
		return (sa(a, cfg));
	if (current_size == 2)
		return ;
	if (current_size == 3)
		return (sort_three(a, cfg));
	while (current_size > 3)
	{
		push_min_to_b(a, b, cfg, current_size);
		current_size--;
	}
	sort_three(a, cfg);
	while (*b)
		pa(a, b, cfg);
}
