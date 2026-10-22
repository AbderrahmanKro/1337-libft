/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hair <ael-hair@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 12:20:43 by ael-hair          #+#    #+#             */
/*   Updated: 2026/10/21 18:09:50 by ael-hair         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_memcmp(const void *s1, const void *s2, size_t n)
{
    const unsigned char *ps1;
    const unsigned char *ps2;
    size_t              i;

    ps1 = (const unsigned char*)s1;
    ps2 = (const unsigned char*)s2;
    i = 0;
    
    while (i < n)
    {
        if (ps1[i] != ps2[i])
        {
            return (ps1[i] - ps2[i]);
        }
        i++;
    }
    return (0);
}
