/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 10:28:29 by tabading          #+#    #+#             */
/*   Updated: 2024/07/22 14:25:18 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
writes string to file and adds a new line 
*/

void	ft_putendl_fd(char *s, int fd)
{
	if (!s)
		return ;
	write(fd, s, ft_strlen(s));
	write(fd, "\n", 1);
}

// #include <stdio.h>
// #include <fcntl.h>
// int main(void)
// {
// 	int fd;
// 	char ab[] = "hello world";
// 	fd = open("test.txt", O_WRONLY | O_TRUNC | O_CREAT, 0640);
// 	if (fd == -1)
// 		return (1);
// 	printf("fd = %d\n", fd);
// 	ft_putendl_fd(ab, fd);
// 	close(fd);
// 	return (0);
// }