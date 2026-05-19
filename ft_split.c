/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aschebly <aschebly@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 11:48:35 by aschebly          #+#    #+#             */
/*   Updated: 2026/05/19 12:22:56 by aschebly         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	*free_array(char **dest, int count)
{
	int	i;

	i = 0;
	while (i < count)
	{
		free(dest[i]);
		i++;
	}
	free(dest);
	return (NULL);
}

static int	check_word(char const *str, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i] != '\0')
	{
		while (str[i] != '\0' && str[i] == c)
			i++;
		if (str[i] != '\0')
			count++;
		while (str[i] != '\0' && str[i] != c)
			i++;
	}
	return (count);
}

static char	*ft_strdup2(char const *str, char c)
{
	int		i;
	int		size_word;
	char	*dest;

	i = 0;
	size_word = 0;
	while (str[size_word] != '\0' && str[size_word] != c)
		size_word++;
	dest = (char *)malloc(sizeof(char) * (size_word + 1));
	if (!dest)
		return (NULL);
	while (i < size_word)
	{
		dest[i] = str[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

char	**ft_split(char const *str, char c)
{
	int		j;
	char	**dest;

	if (!str)
		return (NULL);
	j = 0;
	dest = (char **)malloc(sizeof(char *) * (check_word(str, c) + 1));
	if (!dest)
		return (NULL);
	while (*str != '\0')
	{
		while (*str != '\0' && *str == c)
			str++;
		if (*str != '\0')
		{
			dest[j] = ft_strdup2(str, c);
			if (!dest[j])
				return (free_array(dest, j));
			j++;
		}
		while (*str != '\0' && *str != c)
			str++;
	}
	dest[j] = NULL;
	return (dest);
}
