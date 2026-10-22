/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hair <ael-hair@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 10:23:44 by ael-hair          #+#    #+#             */
/*   Updated: 2026/10/21 18:09:49 by ael-hair         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void    *ft_memchr(const void *s, int c, size_t n)
{
    unsigned char *str;
    unsigned char uc;
    size_t i;
    
    str = (unsigned char *) s;
    uc = (unsigned char) c;
    i = 0;
    while (i < n)
    {
        if (str[i] == uc)
        {
            return ((void *) &str[i]);
        }
        i++;
    }
    return (NULL);
}
