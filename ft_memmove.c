/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hair <ael-hair@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/12 15:01:02 by ael-hair          #+#    #+#             */
/*   Updated: 2026/10/15 12:32:57 by ael-hair         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*tmpdest;
	const unsigned char	*tmpsrc;
	size_t			i;

	if (n == 0 || dest == src)
		return (dest);
	tmpdest = (unsigned char *)dest;
	tmpsrc = (const unsigned char *)src;
	if (tmpdest > tmpsrc)
	{
		i = n;
		while (i > 0)
		{
			i--;
			tmpdest[i] = tmpsrc[i];
		}
	}
	else
	{
		i = 0;
		while (i < n)
		{
			tmpdest[i] = tmpsrc[i];
			i++;
		}
	}
	return (dest);
}
