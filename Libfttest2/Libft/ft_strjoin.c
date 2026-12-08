/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lucia-ym <lucia-ym@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 15:19:20 by lucia-ym          #+#    #+#             */
/*   Updated: 2026/12/07 19:04:06 by lucia-ym         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*joinstr;
	int		i;
	int		a;

	i = 0;
	a = 0;
	joinstr = malloc((ft_strlen(s1) + ft_strlen(s2)) + 1);
	if (!joinstr)
		return (NULL);
	while (s1[a] != '\0')
	{
		joinstr[i] = s1[a];
		a++;
		i++;
	}
	a = 0;
	while (s2[a] != '\0')
	{
		joinstr[i] = s2[a];
		a++;
		i++;
	}
	joinstr[i] = '\0';
	return (joinstr);
}
