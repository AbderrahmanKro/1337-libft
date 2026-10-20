/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hair <ael-hair@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 16:04:54 by ael-hair          #+#    #+#             */
/*   Updated: 2026/10/17 12:10:47 by ael-hair         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_strncmp(const char *s1, const char *s2, size_t n)
{
    size_t i;

    i = 0;
    while (i < n && (s1[i] || s2[i]))
    {
        if ((const unsigned char *)s1[i] != (const unsigned char *)s2[i])
            return ((const unsigned char *)s1[i] - (const unsigned char *)s2[i]);
        i++;
    }
    return (0);
}
