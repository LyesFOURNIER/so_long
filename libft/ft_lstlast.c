/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lfournie <lfournie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/06 11:35:06 by lfournie          #+#    #+#             */
/*   Updated: 2025/04/17 11:19:57 by lfournie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	t_list	*head;
	t_list	*mod;

	if (!lst)
		return (NULL);
	head = lst;
	mod = lst;
	while (mod->next)
	{
		if (mod->next == head)
			break ;
		mod = mod->next;
	}
	return (mod);
}
