/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   router.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aschebly <aschebly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 12:46:26 by aschebly          #+#    #+#             */
/*   Updated: 2026/05/19 13:11:55 by aschebly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// The default mode: Picks the algorithm based on the disorder metric
void	run_adaptive(t_node **a, t_node **b, t_config *cfg)
{
	double	disorder;

	disorder = calculate_disorder(cfg->raw_data, cfg->size);
	if (disorder == 0.0)
		return ;
	if (cfg->size <= 10 || disorder < 20.0)
		run_simple(a, b, cfg);
	else if (cfg->size <= 100 || disorder < 50.0)
		run_medium(a, b, cfg);
	else
		run_complex(a, b, cfg);
}

// The master switch called by main.c
void	execute_strategy(t_node **a, t_node **b, t_config *cfg)
{
	if (cfg->strategy == 1)
		run_simple(a, b, cfg);
	else if (cfg->strategy == 2)
		run_medium(a, b, cfg);
	else if (cfg->strategy == 3)
		run_complex(a, b, cfg);
	else
		run_adaptive(a, b, cfg);
}
