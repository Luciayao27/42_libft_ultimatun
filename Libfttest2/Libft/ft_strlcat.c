/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lucia-ym <lucia-ym@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 17:47:27 by lucia-ym          #+#    #+#             */
/*   Updated: 2026/12/07 20:08:42 by lucia-ym         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	dstlen;
	size_t	srclen;
	size_t	b;
	size_t	dstlenog;

	dstlen = 0;
	srclen = 0;
	b = 0;
	dstlenog = 0;
	while (dst[dstlen] != '\0' && dstlen < size)
		dstlen++;
	dstlenog = dstlen;
	while (src[srclen] != '\0')
		srclen++;
	if (size == 0)
		return (srclen);
	while (src[b] != '\0' && dstlen + 1 < size)
	{
		dst[dstlen] = src[b];
		dstlen++;
		b++;
	}
	if (dstlenog < size)
		dst[dstlen] = '\0';
	return (dstlenog + srclen);
}
