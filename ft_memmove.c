/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hair <ael-hair@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/12 15:01:02 by ael-hair          #+#    #+#             */
/*   Updated: 2026/10/16 12:50:41 by ael-hair         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*tmpdest;
	const unsigned char	*tmpsrc;
	size_t			i;

	if (!dest && !src)
		return (NULL);
	tmpdest = (unsigned char *)dest;
	tmpsrc = (const unsigned char *)src;
	if (tmpdest > tmpsrc)
	{
		while (n-- > 0)
		{
			tmpdest[n] = tmpsrc[n];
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
