/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 20:59:04 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/03 18:58:15 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s1)
{
    size_t  len;
    char    *p;
    size_t  i;

    len = ft_strlen(s1);
    p = malloc(sizeof(char) * (len + 1));
    if (!p)
        return (NULL);
    i = 0;
    while (i < len)
    {
        p[i] = s1[i];
        i++;
    }
    p[i] = '\0';
    return (p);
}

merhaba 