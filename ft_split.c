/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hair <ael-hair@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 12:48:28 by ael-hair          #+#    #+#             */
/*   Updated: 2026/10/20 11:51:40 by ael-hair         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static  size_t  count_words(char const *s, char c)
{
    size_t count;
    int in_word;
    
    count = 0;
    in_word = 0;
    while (*s)
    {
        if (*s != c && !in_word)
        {
            in_word = 1;
            count++;
        }
        else if (*s == c)
        {
            in_word = 0;
        }
        s++;
    }
    return (count);
}
static void *ft_free(char **str, int count)
{
    int i;

    i = 0;
    while (i < count)
    {
        free(str[i]);
        i++;
    }
    free(str);
    return (NULL);
}

char    **ft_split(char const *s, char c)
{
    char **result;
    size_t words_count;
    size_t i;
    
    if (!s)
        return (NULL);
    words_count = count_words(s, c);
    result = malloc((words_count + 1) * sizeof(char *));
    if (!result)
        return (NULL);
    i = 0;
    while (s[i])
    {
        
    }
    
}
