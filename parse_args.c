/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aschebly <aschebly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 11:52:08 by aschebly          #+#    #+#             */
/*   Updated: 2026/05/19 13:27:26 by aschebly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_flag(char *arg)
{
	if (ft_strcmp(arg, "--simple") == 0 || ft_strcmp(arg, "--medium") == 0
		|| ft_strcmp(arg, "--complex") == 0 || ft_strcmp(arg, "--adaptive") == 0
		|| ft_strcmp(arg, "--bench") == 0)
		return (1);
	return (0);
}

static int	count_total_numbers(int ac, char **av)
{
	int		i;
	int		j;
	int		count;
	char	**split;

	count = 0;
	i = 1;
	while (i < ac)
	{
		if (!is_flag(av[i]))
		{
			if (av[i][0] == '\0')
				error_exit();
			split = ft_split(av[i], ' ');
			if (!split)
				error_exit();
			j = 0;
			while (split[j++])
				count++;
			free_split(split);
		}
		i++;
	}
	return (count);
}

static void	process_tokens(char **split, t_config *cfg)
{
	int		j;
	long	num;
	int		error;

	j = 0;
	while (split[j])
	{
		error = 0;
		if (!is_valid_syntax(split[j]))
		{
			free_split(split);
			clean_config(cfg);
			error_exit();
		}
		num = ft_atol(split[j], &error);
		if (error || has_duplicate(cfg->raw_data, cfg->size, (int)num))
		{
			free_split(split);
			clean_config(cfg);
			error_exit();
		}
		cfg->raw_data[cfg->size++] = (int)num;
		j++;
	}
}

void	parse_arguments(int ac, char **av, t_config *config)
{
	int		i;
	char	**split;
	int		total_nums;

	total_nums = count_total_numbers(ac, av);
	if (total_nums == 0)
		exit(0);
	config->raw_data = malloc(sizeof(int) * total_nums);
	if (!config->raw_data)
		error_exit();
	config->size = 0;
	i = 1;
	while (i < ac)
	{
		if (!is_flag(av[i]))
		{
			split = ft_split(av[i], ' ');
			if (!split)
				error_exit();
			process_tokens(split, config);
			free_split(split);
		}
		i++;
	}
}
