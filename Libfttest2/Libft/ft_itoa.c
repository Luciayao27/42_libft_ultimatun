/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lucia-ym <lucia-ym@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 12:43:50 by lucia-ym          #+#    #+#             */
/*   Updated: 2026/12/07 19:02:59 by lucia-ym         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static unsigned long	num_len(int n)
{
	unsigned long	len;
	long			n2;

	len = 0;
	n2 = n;
	if (n2 == 0)
		return (1);
	if (n <= 0)
	{
		n2 = n2 * -1;
		len++;
	}
	while (n2 > 0)
	{
		n2 = n2 / 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	char			*str;
	unsigned long	totallen;
	long			num;
	unsigned long	i;

	i = 0;
	totallen = num_len(n);
	str = malloc((totallen + 1) * sizeof(char));
	num = n;
	if (!str)
		return (NULL);
	if (num < 0)
	{
		str[0] = '-';
		num = -num;
		i++;
	}
	while (totallen > i)
	{
		str[totallen - 1] = (num % 10) + '0';
		num = num / 10;
		totallen--;
	}
	str[num_len(n)] = '\0';
	return (str);
}
