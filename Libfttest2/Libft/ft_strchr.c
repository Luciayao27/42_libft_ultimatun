/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lucia-ym <lucia-ym@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 14:45:53 by lucia-ym          #+#    #+#             */
/*   Updated: 2026/12/07 20:07:55 by lucia-ym         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *str, int c)
{
	int				i;
	unsigned char	ch;

	i = 0;
	ch = c;
	while (str[i] != '\0')
	{
		if ((unsigned char)str[i] == ch)
			return (((char *)&str[i]));
		i++;
	}
	if (ch == '\0')
		return ((char *)&str[i]);
	return (NULL);
}
