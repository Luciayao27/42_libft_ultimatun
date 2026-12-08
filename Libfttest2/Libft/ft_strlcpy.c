/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lucia-ym <lucia-ym@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 13:24:19 by lucia-ym          #+#    #+#             */
/*   Updated: 2026/12/07 20:10:49 by lucia-ym         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	sizesrc;
	size_t	a;

	i = 0;
	sizesrc = 0;
	a = 0;
	if (!src)
		return (0);
	while (src[sizesrc] != '\0')
	{
		sizesrc++;
	}
	if (size == 0)
		return (sizesrc);
	while (src[a] != '\0' && i < (size - 1))
	{
		dst[i] = src[a];
		i++;
		a++;
	}
	dst[i] = '\0';
	return (sizesrc);
}
