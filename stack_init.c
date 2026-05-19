/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aschebly <aschebly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 12:14:57 by aschebly          #+#    #+#             */
/*   Updated: 2026/05/19 13:05:22 by aschebly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_rank(int *arr, int size, int target)
{
	int	i;
	int	rank;

	i = 0;
	rank = 0;
	while (i < size)
	{
		if (arr[i] < target)
			rank++;
		i++;
	}
	return (rank);
}

t_node	*create_stack(int *arr, int size)
{
	t_node	*head;
	t_node	*new_node;
	int		i;

	head = NULL;
	i = size - 1;
	while (i >= 0)
	{
		new_node = malloc(sizeof(t_node));
		if (!new_node)
		{
			free_stack(&head);
			return (NULL);
		}
		new_node->value = arr[i];
		new_node->index = get_rank(arr, size, arr[i]);
		new_node->next = head;
		head = new_node;
		i--;
	}
	return (head);
}
