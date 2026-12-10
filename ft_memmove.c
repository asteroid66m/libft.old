/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhammek@student.42kocaeli.com.tr          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 18:21:20 by muhammek          #+#    #+#             */
/*   Updated: 2026/12/03 19:30:37 by muhammek         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*pd;
	const unsigned char		*ps;
	size_t				i;

	pd = dest;
	ps = src;
	if (pd > ps)
	{
		i = 0;
		while (n > 0)
		{
			n--;
			*(pd + n) = *(ps + n);
		}
	}
	else
	{
		while (n > 0)
		{
			*(pd + n) = *(ps + n);
			n++;
		}
	}
	return (dest);
}
