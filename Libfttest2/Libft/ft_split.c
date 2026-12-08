/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lucia-ym <lucia-ym@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 19:16:04 by lucia-ym          #+#    #+#             */
/*   Updated: 2026/12/07 19:03:51 by lucia-ym         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_word(char const *s, char c)
{
	int	i;
	int	wordc;

	i = 0;
	wordc = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c)
		{
			wordc++;
			while (s[i] != '\0' && s[i] != c)
				i++;
		}
		else
			i++;
	}
	return (wordc);
}

static int	word_len(char const *s, char c)
{
	int	i;

	i = 0;
	while (s[i] != '\0' && s[i] != c)
		i++;
	return (i);
}

static void	freearray(char **array, int n)
{
	while (n > 0)
	{
		n--;
		free(array[n]);
	}
	free(array);
}

static char	**fill_words(char const *s, char c, char **array)
{
	int	i;
	int	j;
	int	len;

	i = 0;
	j = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c)
		{
			len = word_len(s + i, c);
			array[j] = ft_substr(s, i, len);
			if (!array[j])
			{
				freearray(array, j);
				return (NULL);
			}
			j++;
			i += len;
		}
		else
			i++;
	}
	array[j] = NULL;
	return (array);
}

char	**ft_split(char const *s, char c)
{
	char	**array;

	if (!s)
		return (NULL);
	array = malloc((count_word(s, c) + 1) * sizeof(char *));
	if (!array)
		return (NULL);
	return (fill_words(s, c, array));
}
