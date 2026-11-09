/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hair <ael-hair@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/12 15:01:02 by ael-hair          #+#    #+#             */
/*   Updated: 2026/10/21 18:09:52 by ael-hair         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*tmpdest;
	const unsigned char	*tmpsrc;

	if (dest == src)
		return (dest);
	tmpdest = dest;
	tmpsrc = src;
	if (tmpdest < tmpsrc)
	{
		return (ft_memcpy(dest, src, n));
	}
	while (n > 0)
	{
		n--;
		d[n] = s[n];
	}
	return (dest);
}
