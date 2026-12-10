/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 23:37:49 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/03 00:31:08 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char    *ft_substr(char const *s, unsigned int start, size_t len)
{
    char    *ret;
    size_t  rlen;
    size_t  i;

    if (!s)
        return (NULL);
    rlen = ft_strlen(s);
    if (!len || start >= rlen)
    {
        ret = malloc(sizeof(char) * (1));
        if (!ret)
            return (NULL);
        *ret = '\0';
        return (ret);
    }
    if (len > rlen - start)
        len = rlen - start;
    ret = malloc(sizeof(char) * (len + 1));
    if (!ret)
        return (NULL);
    ft_strlcpy(s, start + s, len + 1);
}