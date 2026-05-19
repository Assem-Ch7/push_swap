/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aschebly <aschebly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 12:34:14 by aschebly          #+#    #+#             */
/*   Updated: 2026/05/19 12:39:35 by aschebly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap_node(t_node **stack)
{
	t_node	*first;
	t_node	*second;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*stack = second;
}

void	sa(t_node **a, t_config *cfg)
{
	swap_node(a);
	write(1, "sa\n", 3);
	if (cfg)
	{
		cfg->stats.sa++;
		cfg->stats.total_ops++;
	}
}

void	sb(t_node **b, t_config *cfg)
{
	swap_node(b);
	write(1, "sb\n", 3);
	if (cfg)
	{
		cfg->stats.sb++;
		cfg->stats.total_ops++;
	}
}

void	ss(t_node **a, t_node **b, t_config *cfg)
{
	swap_node(a);
	swap_node(b);
	write(1, "ss\n", 3);
	if (cfg)
	{
		cfg->stats.ss++;
		cfg->stats.total_ops++;
	}
}
