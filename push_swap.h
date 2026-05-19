/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aschebly <aschebly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 11:47:10 by aschebly          #+#    #+#             */
/*   Updated: 2026/05/19 13:14:13 by aschebly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
//# include <limits.h>
# include <stddef.h>

# define INT_MAX 2147483647
# define INT_MIN -2147483648

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}					t_node;

typedef struct s_stats
{
	unsigned int	sa;
	unsigned int	sb;
	unsigned int	ss;
	unsigned int	pa;
	unsigned int	pb;
	unsigned int	ra;
	unsigned int	rb;
	unsigned int	rr;
	unsigned int	rra;
	unsigned int	rrb;
	unsigned int	rrr;
	unsigned int	total_ops;
}	t_stats;

typedef struct s_config
{
	int		*raw_data;
	int		size;
	int		strategy;
	int		bench;
	t_stats	stats;
}	t_config;

void	sa(t_node **a, t_config *cfg);
void	sb(t_node **b, t_config *cfg);
void	ss(t_node **a, t_node **b, t_config *cfg);
void	pa(t_node **a, t_node **b, t_config *cfg);
void	pb(t_node **a, t_node **b, t_config *cfg);
void	ra(t_node **a, t_config *cfg);
void	rb(t_node **b, t_config *cfg);
void	rr(t_node **a, t_node **b, t_config *cfg);
void	rra(t_node **a, t_config *cfg);
void	rrb(t_node **b, t_config *cfg);
void	rrr(t_node **a, t_node **b, t_config *cfg);

void	parse_arguments(int ac, char **av, t_config *config);
long	ft_atol(const char *str, int *error);
int		is_valid_syntax(char *str);
int		has_duplicate(int *arr, int current_size, int target);

void	error_exit(void);
void	clean_config(t_config *config);

char	**ft_split(char const *s, char c);
void	free_split(char **split_arr);
int		ft_strcmp(char *s1, char *s2);

// Stack functions
t_node	*create_stack(int *arr, int size);
void	free_stack(t_node **stack);

double	calculate_disorder(int *arr, int size);
void	execute_strategy(t_node **a, t_node **b, t_config *config);

void	run_simple(t_node **a, t_node **b, t_config *cfg);
void	run_medium(t_node **a, t_node **b, t_config *cfg);
void	run_complex(t_node **a, t_node **b, t_config *cfg);
void	run_adaptive(t_node **a, t_node **b, t_config *cfg);

void	parse_flags(int ac, char **av, t_config *config);
void	print_benchmark(t_config *config);

#endif
