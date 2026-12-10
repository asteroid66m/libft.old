/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 00:13:22 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/02 01:05:38 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/* dst go to '\0' and return total src len */
size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	lend;
	size_t	lens;
	size_t	i;

	lens = ft_strlen(src);
	lend = 0;
	while (*(dst + lend) != '\0' && lend < size)
		lend++;
	if (lend == size)
		return (size + lens);
	i = 0;
	while (*(src + i) != '\0' && lend + i < size - 1)
	{
		*(dst + lend + i) = *(src + i);
		i++;
	}
	*(dst + lend + i) = '\0';
	return (lend + lens);
}
