/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lucia-ym <lucia-ym@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 15:57:37 by lucia-ym          #+#    #+#             */
/*   Updated: 2026/12/07 19:04:39 by lucia-ym         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	first;
	size_t	last;

	first = 0;
	if (!s1 || !set)
		return (NULL);
	while ((s1[first] != '\0') && ft_strchr(set, s1[first]))
		first++;
	last = ft_strlen(s1);
	while ((last > first && ft_strchr(set, s1[last - 1])))
		last--;
	return (ft_substr(s1, first, (last - first)));
}
