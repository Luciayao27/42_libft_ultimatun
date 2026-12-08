/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lucia-ym <lucia-ym@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 13:56:36 by lucia-ym          #+#    #+#             */
/*   Updated: 2026/12/07 19:04:43 by lucia-ym         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*substr;
	size_t	a;
	size_t	slen;

	a = 0;
	slen = 0;
	if (!s)
		return (NULL);
	while (s[slen] != '\0')
		slen++;
	if (start >= slen)
		return (ft_strdup(""));
	if (len > (slen - start))
		len = (slen - start);
	substr = malloc(sizeof(char) * (len + 1));
	if (!substr)
		return (NULL);
	while (a < len)
	{
		substr[a] = s[start];
		a++;
		start++;
	}
	substr[a] = '\0';
	return (substr);
}
