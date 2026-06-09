/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cromanie <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/09 10:15:01 by cromanie          #+#    #+#             */
/*   Updated: 2026/06/09 10:15:04 by cromanie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_lst;
	t_list	*i;
	t_list	*node;

	if (!lst || !f)
		return (NULL);
	new_lst = NULL;
	i = lst;
	while (i != NULL)
	{
		node = ft_lstnew(f(i->content));
		if (!node)
		{
			ft_lstclear(&new_lst, del);
			return (NULL);
		}
		ft_lstadd_back(&new_lst, node);
		i = i->next;
	}
	return (new_lst);
}
