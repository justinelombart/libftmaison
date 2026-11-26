/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: justine.lombart <justine.lombart@leader    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 18:28:55 by justine.lom       #+#    #+#             */
/*   Updated: 2026/11/26 12:59:15 by justine.lom      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	*lst = new;
}

	signal(SIGSEGV, sigsegv);
	title("ft_lstadd_front\t: ")

	t_list * l =  NULL;
	ft_lstadd_front(&l, ft_lstnew((void*)1));
	/* 1 */ check(l->content == (void*)1);
	/* 2 */ check(l->next == 0);

	ft_lstadd_front(&l, ft_lstnew((void*)2));
	/* 3 */ check(l->content == (void*)2);
	/* 4 */ check(((t_list *)l->next)->content == (void*)1);
	/* 5 */ check(((t_list *)l->next)->next == 0);
	freeList(l); showLeaks();
	write(1, "\n", 1);
	return (0);


