/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 20:43:17 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/01 22:35:36 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int  ft_mod(int n)
{
    size_t  len;

    len = 0;
    if (n <= 0)
        len++;
    while (n != 0)
    {
        n /= 10;
        len++;
    }
    return (len);
}

char    *ft_itoa(int n)
{
    size_t  len;
    char    *p;

    len = ft_mod(n);
    p = malloc(sizeof(char) * (len + 1));
    if (!p)
        return (NULL);
    *(p + len) = '\0';
    len--;
    if (n == 0)
        *(p + 0) = '0';
    else if (n < 0)
        *(p + 0) = '-';
    while (n != 0)
    {
        if (n < 0)
            *(p + len) = -(n % 10) + '0';
        else
            *(p + len) = (n % 10) + '0';
        n /= 10;
        len--;
    }
    return (p);
}