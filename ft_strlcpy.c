/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 23:50:19 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/02 00:11:33 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t  ft_strlcpy(char *dst, const char *src, size_t dsize)
{
    size_t  i;
    size_t  len;

    len = 0;
    while (*(src + len) != '\0')
        len++;
    if (dsize == 0)
        return (len);
    i = 0;
    while (i < dsize - 1 && *(src + i) != '\0')
    {
        *(dst + i) = *(src + i);
        i++;
    }
    *(dst + i) = '\0';
    return (len);
}