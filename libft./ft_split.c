/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cromanie <cromanie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/09 10:22:52 by cromanie          #+#    #+#             */
/*   Updated: 2026/06/09 12:30:27 by cromanie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_words(char const *s, char c)
{
	size_t	count;
	size_t	i;

	count = 0;
	i = 0;
	while (s[i])
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			count++;
		i++;
	}
	return (count);
}

static void	free_arr(char **arr, size_t len)
{
	size_t	i;

	i = 0;
	while (i < len)
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

static int	next_word(char const *s, char c, size_t *j, t_split *sp)
{
	size_t	start;

	start = *j;
	while (s[*j] && s[*j] != c)
		(*j)++;
	sp->arr[sp->i] = ft_substr(s, start, *j - start);
	if (!sp->arr[sp->i])
		return (0);
	sp->i++;
	return (1);
}

char	**ft_split(char const *s, char c)
{
	t_split	sp;
	size_t	j;

	if (!s)
		return (NULL);
	sp.arr = malloc((count_words(s, c) + 1) * sizeof(char *));
	if (!sp.arr)
		return (NULL);
	sp.i = 0;
	j = 0;
	while (s[j])
	{
		if (s[j] != c)
		{
			if (!next_word(s, c, &j, &sp))
			{
				free_arr(sp.arr, sp.i);
				return (NULL);
			}
		}
		else
			j++;
	}
	sp.arr[sp.i] = NULL;
	return (sp.arr);
}
