/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hair <ael-hair@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 18:32:50 by ael-hair          #+#    #+#             */
/*   Updated: 2026/11/10 10:04:52 by ael-hair         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*current;
	t_list	*nextptr;

	if (!lst || !del || !*lst)
		return ;
	current = *lst;
	while (current)
	{
		nextptr = current->next;
		del(current->content);
		free(current);
		current = nextptr;
	}
	*lst = NULL;
}
