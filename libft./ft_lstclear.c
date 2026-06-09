/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cromanie <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/09 10:05:11 by cromanie          #+#    #+#             */
/*   Updated: 2026/06/09 10:05:13 by cromanie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*i;
	t_list	*save;

	if (!lst || !del)
		return ;
	i = *lst;
	while (i != NULL)
	{
		save = i->next;
		ft_lstdelone(i, del);
		i = save;
	}
	*lst = NULL;
}
