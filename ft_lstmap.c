/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: justine.lombart <justine.lombart@leader    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 18:29:21 by justine.lom       #+#    #+#             */
/*   Updated: 2026/11/30 16:38:53 by justine.lom      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*l;
	t_list	*tmp;

	if (!lst || !f)
		return (NULL);
	l = ft_lstnew(f(lst->content));
	tmp = l;
	lst = lst->next;
	while (lst != NULL)
	{
		ft_lstadd_back (&l, ft_lstnew(f(lst->content)));
		if (!(l->next))
		{
			del (l->content);
			return (NULL);
		}
		lst = lst->next;
		l = l->next;
	}
	return (tmp);
}
