/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 18:53:00 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/01 20:02:14 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void    del(void *content)
{
    free(content);
}

void    ft_lstclear(t_list **lst, void (*del)(void*))
{
    t_list  *temp;

    if (!lst || !del)
        return ;
    while (*lst !=  NULL)
    {
        temp = (*lst)->next;
        del((*lst)->content);
        free(*lst);
        *lst = temp;
    }
}