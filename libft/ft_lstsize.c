/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lfournie <lfournie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/06 11:34:49 by lfournie          #+#    #+#             */
/*   Updated: 2025/04/17 11:20:13 by lfournie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	t_list	*mod;
	int		i;

	if (!lst)
		return (0);
	i = 1;
	mod = lst;
	while (mod->next)
	{
		i++;
		mod = mod->next;
	}
	return (i);
}
