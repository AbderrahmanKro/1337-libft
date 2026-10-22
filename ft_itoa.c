/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hair <ael-hair@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 17:05:09 by ael-hair          #+#    #+#             */
/*   Updated: 2026/10/21 18:09:47 by ael-hair         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static  size_t   get_num_len(long n)
{
    size_t	len;

	len = 0;
	if (n < 0)
	{
		len++;
		n = -n;
	}
    if (n == 0)
        len++;
	while (n != 0)
	{
		n /= 10;
		len++;
	}
	return (len);
}
char *ft_itoa(int n)
{
    long num;
    char *str;
    size_t len;
    
    num = n;
    len = get_num_len(num);
    str = (char *)malloc(sizeof(char) * (len + 1));
    if (!str)
        return (NULL);
    str[len] = '\0';
    if (num < 0)
    {
        str[0] = '-';
        num = -num;
    }
    if (num == 0)
        str[0] = '0';
    while (num > 0)
    {
        str[--len] = (num % 10) + '0';
        num = num / 10;
    }
    return (str);
}
