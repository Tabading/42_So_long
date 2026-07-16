/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/10 15:34:50 by tabading          #+#    #+#             */
/*   Updated: 2024/07/23 10:31:40 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
copy strings. strlcpy() take the full size of the buffer (not just
the length) and guarantee to NUL-terminate the result (as long as size is
larger than 0. Note that a byte for the NUL should be included
in size. strlcpy() src must be NUL-terminated. Return the length of src.
-----------------------------------------------------------------------
->  The strlcpy() function copies up to size - 1 characters from the NUL-ter‐
    minated string src to dst, NUL-terminating the result.

-> while i + 1 is less than src & src exists 
	-> dest = src until i + 1 is = to size (len + 1) 
-> if i is less than size null terminate 
-> then loop until the end of src to return the lenght 
*/

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;

	i = 0;
	while (i + 1 < size && src[i])
	{
		dst[i] = src[i];
		i++;
	}
	if (i < size)
		dst[i] = '\0';
	while (src[i] != '\0')
	{
		i++;
	}
	return (i);
}

// #include <stdio.h>
// #include <bsd/stdio.h>
// int main(void)
// {
// 	char bb[50];
// 	printf("%zu\n", ft_strlcpy(bb, "lorem ipsum dolor sit amet", 0));
// 	write(1, "\n", 1);
//     write(1, bb, 15);
// 	return (0);
// }