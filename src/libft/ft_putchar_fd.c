/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/14 15:31:59 by tabading          #+#    #+#             */
/*   Updated: 2024/07/22 14:22:48 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
writes c to a file
0 = standard input
1 = standard output 
*/

void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}

// #include <stdio.h>
// #include <fcntl.h>
// int main(void)
// {
// 	int fd;
// 	char ab[] = "hello world";
// 	int i = 0;
// 	fd = open("test.txt", O_WRONLY | O_TRUNC | O_CREAT, 0640);
// 	if (fd == -1)
// 		return (1);
// 	printf("fd = %d\n", fd);
// 	while (ab[i])
// 	{
// 		ft_putchar_fd(ab[i], fd);
// 		i++;
// 	}
// 	close(fd);
// 	return (0);
// }