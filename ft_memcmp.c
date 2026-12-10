/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:22:56 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/01 13:21:15 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_memcmp(const void *s1, const void *s2, size_t n)
{
    const unsigned char *ps1;
    const unsigned char *ps2;
    size_t  i;

    ps1 = s1;
    ps2 = s2;
    i = 0;
    while (i < n)
    {
        if (*(ps1 + i) != *(ps2 + i))
            return ((int)*(ps1 + i) - (int)*(ps2 + i));
        i++;
    }
    return (0);
}
