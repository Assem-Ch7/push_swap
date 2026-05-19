/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aschebly <aschebly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 12:17:51 by aschebly          #+#    #+#             */
/*   Updated: 2026/05/19 13:33:08 by aschebly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	init_config(t_config *config)
{
	config->raw_data = NULL;
	config->size = 0;
	config->strategy = 0;
	config->bench = 0;
	config->stats.sa = 0;
	config->stats.sb = 0;
	config->stats.ss = 0;
	config->stats.pa = 0;
	config->stats.pb = 0;
	config->stats.ra = 0;
	config->stats.rb = 0;
	config->stats.rr = 0;
	config->stats.rra = 0;
	config->stats.rrb = 0;
	config->stats.rrr = 0;
	config->stats.total_ops = 0;
}

static void	check_is_sorted_and_run(t_node **a, t_node **b, t_config *config)
{
	t_node	*curr;
	int		is_sorted;

	is_sorted = 1;
	curr = *a;
	while (curr && curr->next)
	{
		if (curr->value > curr->next->value)
		{
			is_sorted = 0;
			break ;
		}
		curr = curr->next;
	}
	if (!is_sorted)
		execute_strategy(a, b, config);
}

static void	run_push_swap(t_config *cfg)
{
	t_node	*a;
	t_node	*b;

	if (cfg->size <= 1)
		return ;
	a = create_stack(cfg->raw_data, cfg->size);
	if (!a)
	{
		clean_config(cfg);
		error_exit();
	}
	b = NULL;
	check_is_sorted_and_run(&a, &b, cfg);
	print_benchmark(cfg);
	free_stack(&a);
	free_stack(&b);
}

int	main(int ac, char **av)
{
	t_config	config;

	if (ac < 2)
		return (0);
	init_config(&config);
	parse_flags(ac, av, &config);
	parse_arguments(ac, av, &config);
	run_push_swap(&config);
	clean_config(&config);
	return (0);
}
