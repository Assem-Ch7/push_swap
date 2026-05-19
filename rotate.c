/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aschebly <aschebly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 12:34:43 by aschebly          #+#    #+#             */
/*   Updated: 2026/05/19 12:37:52 by aschebly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate_node(t_node **stack)
{
	t_node	*first;
	t_node	*last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	*stack = first->next;
	last = *stack;
	while (last->next)
		last = last->next;
	last->next = first;
	first->next = NULL;
}

void	ra(t_node **a, t_config *cfg)
{
	rotate_node(a);
	write(1, "ra\n", 3);
	if (cfg)
	{
		cfg->stats.ra++;
		cfg->stats.total_ops++;
	}
}

void	rb(t_node **b, t_config *cfg)
{
	rotate_node(b);
	write(1, "rb\n", 3);
	if (cfg)
	{
		cfg->stats.rb++;
		cfg->stats.total_ops++;
	}
}

void	rr(t_node **a, t_node **b, t_config *cfg)
{
	rotate_node(a);
	rotate_node(b);
	write(1, "rr\n", 3);
	if (cfg)
	{
		cfg->stats.rr++;
		cfg->stats.total_ops++;
	}
}
