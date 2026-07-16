/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/12 12:44:04 by tabading          #+#    #+#             */
/*   Updated: 2024/07/23 10:33:30 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
Allocates and returns a substring from the string ’s’.
The substring begins at index ’start’ and is of
maximum size ’len’.
--------------------------------------------------------
if start is longer return a 0 ptr
else the lenghth from start to end + 1 is used to allocate a ptr
the ptr is then filled with ft_strlcpy and returned 
	-> ptr is dest, s starting from start is src, copy len + 1
*/

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char		*ptr;

	if (!s)
		return (0);
	if (ft_strlen(s) < start)
	{
		start = ft_strlen(s);
		len = 0;
	}
	else if (ft_strlen(s + start) < len)
		len = ft_strlen(s + start);
	ptr = malloc((len + 1) * sizeof(char));
	if (!ptr)
		return (0);
	ft_strlcpy(ptr, s + start, len + 1);
	return (ptr);
}

// size_t	ft_strlcpy(char *dst, const char *src, size_t size)
// {
// 	size_t	i;
// 	i = 0;
// 	while (i + 1 < size && src[i])
// 	{
// 		dst[i] = src[i];
// 		i++;
// 	}
// 	if (i < size)
// 		dst[i] = '\0';
// 	while (src[i] != '\0')
// 	{
// 		i++;
// 	}
// 	return (i);
// }
// size_t	ft_strlen(const char *s)
// {
// 	size_t	i;
// 	i = 0;
// 	while (*s++)
// 	{
// 		i++;
// 	}
// 	return (i);
// }
// #include <stdio.h>
// int main(void)
// {
// 	char *p = ft_substr("hola", 4294967295, 0);
// 	printf("%s\n", p);
// 	free(p);
// 	printf("%s\n", p);
// 	return (0);
// }