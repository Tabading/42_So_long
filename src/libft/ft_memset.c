/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/10 11:56:23 by tabading          #+#    #+#             */
/*   Updated: 2024/07/22 14:19:25 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
The  memset()  function  fills  the  first  n  bytes of the memory area 
pointed to by s with the constant byte c.
------------------------------------------------------------------------
The memset() function returns a pointer to the memory area s.
*/

void	*ft_memset(void *str, int c, size_t n)
{
	size_t			i;

	i = 0;
	while (i < n)
	{
		*(unsigned char *)(str + i) = (unsigned char)c;
		i++;
	}
	return (str);
}

// #include <stdio.h>
// #include <string.h>
// int main(void)
// {
// 	char ab[] = "hello world";
// 	void *ptr = &ab;
// 	puts(memset(ptr, '@', 2));
// 	puts(ft_memset(ptr, '@', 2));
// 	return (0);
// }