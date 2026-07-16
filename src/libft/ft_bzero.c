/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/10 13:34:22 by tabading          #+#    #+#             */
/*   Updated: 2024/09/11 16:15:41 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
goes through a void pointer str until n, and truns every place to a \0
-----------------------------------------------------------------------
used for ft_calloc to make sure the place given and the end are \0 and 
nothing else 
*/
void	ft_bzero(void *str, size_t n)
{
	size_t			i;

	i = 0;
	while (i != n)
	{
		*(unsigned char *)(str + i) = '\0';
		i++;
	}
}

// #include <stdio.h>
// #include <strings.h>
// int main(void)
// {
// 	char ab[] = "hello world";
// 	char wuw[] = "hello world";
// 	void *ptr = &ab[3];
// 	void *pt = &wuw[3];
// 	ft_bzero(ptr, 1);
// 	bzero(pt, 1);
// 	puts(ab);
// 	puts(wuw);
// 	return (0);
// }