/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lucia-ym <lucia-ym@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 08:53:40 by lucia-ym          #+#    #+#             */
/*   Updated: 2026/12/07 19:04:31 by lucia-ym         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	a;
	int		j;

	a = 0;
	j = 0;
	if (little[0] == '\0')
		return ((char *)big);
	while (big[a] != '\0' && len > a)
	{
		j = 0;
		while ((a + j) < len && big[a + j] != '\0' && big[a + j] == little[j])
		{
			if (little[j + 1] == '\0')
				return ((char *)&big[a]);
			j++;
		}
		a++;
	}
	return (NULL);
}
