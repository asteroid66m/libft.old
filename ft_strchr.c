/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 23:56:29 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/01 13:24:20 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char    *ft_strchr(const char *s, int c)
{
    unsigned char   w;
    size_t  i;

    w = c;
    i = 0;
    while (*(s + i) != '\0')
    {
        if (*(s + i) == w)
            return ((char *)s + i);
        i++;
    }
    if (*(s + i) == w)
        return ((char *)s + i);
    return (NULL);
}