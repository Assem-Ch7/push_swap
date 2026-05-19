/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aschebly <aschebly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 12:35:26 by aschebly          #+#    #+#             */
/*   Updated: 2026/05/19 12:38:14 by aschebly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rev_rotate_node(t_node **stack)
{
	t_node	*prev;
	t_node	*last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	prev = NULL;
	last = *stack;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	prev->next = NULL;
	last->next = *stack;
	*stack = last;
}

void	rra(t_node **a, t_config *cfg)
{
	rev_rotate_node(a);
	write(1, "rra\n", 4);
	if (cfg)
	{
		cfg->stats.rra++;
		cfg->stats.total_ops++;
	}
}

void	rrb(t_node **b, t_config *cfg)
{
	rev_rotate_node(b);
	write(1, "rrb\n", 4);
	if (cfg)
	{
		cfg->stats.rrb++;
		cfg->stats.total_ops++;
	}
}

void	rrr(t_node **a, t_node **b, t_config *cfg)
{
	rev_rotate_node(a);
	rev_rotate_node(b);
	write(1, "rrr\n", 4);
	if (cfg)
	{
		cfg->stats.rrr++;
		cfg->stats.total_ops++;
	}
}
