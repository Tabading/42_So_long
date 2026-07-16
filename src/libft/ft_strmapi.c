/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/14 14:33:15 by tabading          #+#    #+#             */
/*   Updated: 2024/07/23 11:40:08 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
Applies the function f to each character of the
string s, passing its index as the first argument
and the character itself as the second. A new
string is created (using malloc(3)) to collect the
results from the successive applications of f.
---------------------------------------------------
-> allocate ptr 
-> while s copy result of applying f on s to ptr
-> null term
-> return created ptr, res of appling f on s 
*/

char	*ft_strmapi(const char *s, char (*f)(unsigned int, char))
{
	unsigned int	i;
	char			*ptr;

	ptr = malloc((ft_strlen(s) + 1) * sizeof(char));
	if (!ptr)
		return (0);
	i = 0;
	while (s[i] != '\0')
	{
		ptr[i] = f(i, s[i]);
		i++;
	}
	ptr[i] = '\0';
	return (ptr);
}

// char fef(unsigned int i, char c)
// {
// 	if (c >= 97 && c <= 122)
// 	{
// 		c -= 32;
// 	}
// 	return (c);
// }
// #include <stdio.h>
// int main(void)
// {
// 	const char ab[] = "hello world";
// 	char *ptr;
// 	ptr = ft_strmapi(ab, &fef);
// 	printf("%s\n", ptr);
// 	free(ptr);
// 	return (0);
// }