/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/12 11:06:37 by tabading          #+#    #+#             */
/*   Updated: 2024/08/30 13:14:38 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
a malloc but every space is \0
-------------------------------
1. if n * size is bigger than int range it doesnt work
2. allocates a ptr the size of n * size
3. after it gives str and n * size to bzero to turn to \0 
*/
void	*ft_calloc(size_t n, size_t size)
{
	void	*ptr;

	if ((int)n * size > 2147483647)
		return (0);
	ptr = malloc(n * size);
	if (!ptr)
		return (0);
	ft_bzero(ptr, n * size);
	return (ptr);
}

// void	ft_bzero(void *str, size_t n)
// {
// 	size_t			i;
// 	i = 0;
// 	while (i != n)
// 	{
// 		*(unsigned char *)(str + i) = '\0';
// 		i++;
// 	}
// }
// #include <stdio.h>
// int main(void)
// {
// 	void *p = ft_calloc(2147483648, sizeof(int));
// 	printf("%s\n", (char *)p);
// 	free(p);
// 	return (0);
// }