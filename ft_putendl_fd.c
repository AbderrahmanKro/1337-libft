/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hair <ael-hair@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 14:49:07 by ael-hair          #+#    #+#             */
/*   Updated: 2026/11/10 11:12:39 by ael-hair         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putendl_fd(char *s, int fd)
{
	ft_putstr_fd(s, fd);
	ft_putchar_fd('\n', fd);
}
#include <fcntl.h>
#include <stdio.h>
int main()
{
	close (1);
	int fd = open (".txt", O_RDWR);
	ft_putendl_fd("Hello", fd);
	printf("hello world");
	return 0;
}