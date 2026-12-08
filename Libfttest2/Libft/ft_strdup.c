/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lucia-ym <lucia-ym@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 12:38:58 by lucia-ym          #+#    #+#             */
/*   Updated: 2026/12/07 20:08:24 by lucia-ym         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	int		size;
	int		a;
	char	*dup;

	size = 0;
	a = 0;
	while (s[size] != '\0')
	{
		size++;
	}
	dup = malloc(size +1);
	if (!dup)
		return (NULL);
	while (a < size)
	{
		dup[a] = s[a];
		a++;
	}
	dup[a] = '\0';
	return (dup);
}
