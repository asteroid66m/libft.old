/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 00:57:59 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/01 13:26:44 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char    *ft_strrchr(const char *s, int c)
{
    unsigned char   w;
    char    *p;
    size_t  slen;

    slen = ft_strlen(s);
    p = NULL;
    w = c;
    while (slen > 0)
    {
        if (*(s + slen) == w)
            p = (char *)s + slen;
        slen--;
    }
    if (s + 0 == w)
        p = (char *)s + slen;
    return (p);
}