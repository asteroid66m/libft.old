/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:51:17 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/03 19:21:24 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	unsigned char			*pd;
	const unsigned char		*ps;
	size_t					i;

	pd = dst;
	ps = src;
	i = 0;
	while (i < n)
	{
		*(pd + i) = *(ps + i);
		i++;
	}
	return (dst);
}
