/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hair <ael-hair@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 12:29:11 by ael-hair          #+#    #+#             */
/*   Updated: 2026/10/21 18:10:14 by ael-hair         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char    *ft_strnstr(const char *big, const char *little, size_t len)
{
    size_t i;
    size_t j;
    
    if (!little[0])
        return((char *)big);
    i = 0;
    while (i < len && big[i])
    {
        j = 0;
        while (j < len - i && little[j] && big[i + j] == little[j])
        {
            j++;
        }
        if (!little[j])
            return ((char *)&big[i]);
        i++;
    }
    return(NULL);
}
