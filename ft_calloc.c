/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hair <ael-hair@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 13:12:26 by ael-hair          #+#    #+#             */
/*   Updated: 2026/10/21 18:09:43 by ael-hair         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *ft_calloc(size_t nmemb, size_t size)
{
    void    *memory;

    memory = (void *)malloc(size * nmemb);
    if (!memory)
        return (NULL);
    ft_bzero(memory, nmemb * size);
    return (memory);
}
