/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lfournie <lfournie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/06 11:35:57 by lfournie          #+#    #+#             */
/*   Updated: 2025/04/17 11:19:39 by lfournie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(long, int))
{
	t_list	*prev;

	prev = *lst;
	while (prev)
	{
		*lst = prev->next;
		ft_lstdelone(prev, del);
		prev = *lst;
	}
}
