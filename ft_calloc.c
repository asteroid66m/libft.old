/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:50:03 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/03 18:59:14 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void    *calloc(size_t nmemb, size_t size)
{
    void    *p;

    p = malloc(nmemb * size);
    if (!p)
        return (NULL);
    ft_bzero(p, nmemb * size);
    return (p);
}