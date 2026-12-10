/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 01:47:18 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/02 16:57:59 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_strncmp(const char *s1, const char *s2, size_t n)
{
    size_t  i;

    i = 0;
    while (i < n && *s1 != '\0' || *s2 != '\0')
    {
        if (*s1 != *s2)
            return ((int)*s1 - (int)*s2);
        s1++;
        s2++;
        i++;
    }
    return (0);
}
