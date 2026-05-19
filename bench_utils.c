/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aschebly <aschebly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 13:15:31 by aschebly          #+#    #+#             */
/*   Updated: 2026/05/19 13:34:03 by aschebly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	parse_flags(int ac, char **av, t_config *cfg)
{
	int	i;

	i = 1;
	while (i < ac)
	{
		if (ft_strcmp(av[i], "--simple") == 0)
			cfg->strategy = 1;
		else if (ft_strcmp(av[i], "--medium") == 0)
			cfg->strategy = 2;
		else if (ft_strcmp(av[i], "--complex") == 0)
			cfg->strategy = 3;
		else if (ft_strcmp(av[i], "--adaptive") == 0)
			cfg->strategy = 0;
		else if (ft_strcmp(av[i], "--bench") == 0)
			cfg->bench = 1;
		i++;
	}
}

static void	ft_putstr_err(char *s)
{
	int	i;

	i = 0;
	if (!s)
		return ;
	while (s[i])
		i++;
	write(2, s, i);
}

static void	ft_putnbr_err(unsigned int n)
{
	char	c;

	if (n >= 10)
		ft_putnbr_err(n / 10);
	c = (n % 10) + '0';
	write(2, &c, 1);
}

static void	print_stat(char *name, unsigned int value)
{
	ft_putstr_err(name);
	ft_putnbr_err(value);
	ft_putstr_err("\n");
}

void	print_benchmark(t_config *cfg)
{
	if (!cfg || cfg->bench == 0)
		return ;
	ft_putstr_err("\n=== BENCHMARK STATS ===\n");
	print_stat("sa:  ", cfg->stats.sa);
	print_stat("sb:  ", cfg->stats.sb);
	print_stat("ss:  ", cfg->stats.ss);
	print_stat("pa:  ", cfg->stats.pa);
	print_stat("pb:  ", cfg->stats.pb);
	print_stat("ra:  ", cfg->stats.ra);
	print_stat("rb:  ", cfg->stats.rb);
	print_stat("rr:  ", cfg->stats.rr);
	print_stat("rra: ", cfg->stats.rra);
	print_stat("rrb: ", cfg->stats.rrb);
	print_stat("rrr: ", cfg->stats.rrr);
	ft_putstr_err("-----------------------\n");
	print_stat("TOTAL: ", cfg->stats.total_ops);
}
