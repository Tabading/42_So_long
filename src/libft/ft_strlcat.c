/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/18 10:06:20 by tabading          #+#    #+#             */
/*   Updated: 2024/07/23 11:36:28 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
take the full size of the buffer (not just the length) and guarantee to 
NUL-terminate the result (as long as there is at least one byte free in dst). 
NUL should be included in size. both src and dst must be NUL-terminated.
Appends the NUL-terminated string src to the end of dst. 
It will append at most size - strlen(dst) - 1 bytes, NUL-termi‐nating the result.
returns initial length of dst plus the length of src. 
------------------------------------------------------------------------------
-> increments dest until end or i is size - 1
-> new size is size - i
-> while src exists & j + 1 < new size && new size is bigger than 1
-> if j < new s null terminate 
-> count till end of src and return total size 
*/

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	j;
	size_t	news;

	i = 0;
	while (*dst && i < size)
	{
		dst++;
		i++;
	}
	j = 0;
	news = size - i;
	while (src[j] && j + 1 < news && news > 1)
	{
		dst[j] = src[j];
		j++;
	}
	if (j < news)
		dst[j] = '\0';
	while (src[j])
		j++;
	return (j + i);
}

// #include <stdio.h>
// #include <bsd/string.h>
// int main(void)
// {
// 	const char src1[] = "lorem ipsum dolor sit amet";
// 	char des1[10] = "a";
// 	printf("cat :%zu\n", strlcat(des1, src1, 15));
// 	printf("des :%s\n", des1);
// 	return (0);
// }