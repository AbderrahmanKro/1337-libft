/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hair <ael-hair@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 14:55:54 by ael-hair          #+#    #+#             */
/*   Updated: 2026/10/16 15:08:01 by ael-hair         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *strdup(const char *s)
{
    int     i;
    char    *cpy;
    
    i = 0;
    while (s[i])
        i++;
    cpy = (char *)malloc(sizeof(char) * (i + 1));
    if (!cpy)
        return(NULL);
    i = 0;
    while (s[i])
    {
        cpy[i] = s[i];
        i++;
    }
    cpy[i] = '\0';
    return (cpy);
}
