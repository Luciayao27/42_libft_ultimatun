/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lucia-ym <lucia-ym@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:43:19 by lucia-ym          #+#    #+#             */
/*   Updated: 2026/12/07 19:03:06 by lucia-ym         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*nodo;
	t_list	*aux;

	if (!lst || !*lst)
		return ;
	nodo = *lst;
	while (nodo)
	{
		aux = nodo->next;
		ft_lstdelone(nodo, (del));
		nodo = aux;
	}
	*lst = NULL;
}
