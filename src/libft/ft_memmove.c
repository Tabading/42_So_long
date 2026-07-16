/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/10 15:13:03 by tabading          #+#    #+#             */
/*   Updated: 2024/07/22 14:15:49 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
copies n bytes from memory area src to memory area dest. 
--------------------------------------------------------
check if dest is bigger or smaler than src, because mem could be coppied over src
befor its been coppied
-> if bigger coppying starts at the back else from the start 
*/

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	int		i;

	i = 0;
	if (!src && !dest)
		return (0);
	if (dest > src)
	{
		i = (int)n - 1;
		while (i >= 0)
		{
			*(char *)(dest + i) = *(char *)(src + i);
			i--;
		}
	}
	else if (dest <= src)
	{
		while (i < (int)n)
		{
			*(char *)(dest + i) = *(char *)(src + i);
			i++;
		}
	}
	return (dest);
}

// #include <stdio.h>
// #include <string.h>
// int main(void)
// {
// 	char ab[] = "hello world";
// 	char dst1[11];	
// 	char dst2[11];
// 	const void *str_src = &ab;
// 	void *my_dst1 = &dst1;
// 	void *norm_dst2 = &dst2;
// 	ft_memmove(((void*)0), ((void*)0), 5);
// 	printf("%s\n", dst1);
// 	// memmove(((void*)0), ((void*)0), 5);
// 	// printf("%s\n", dst2);
// 	return (0);
// }