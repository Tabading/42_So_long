/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/11 10:02:38 by tabading          #+#    #+#             */
/*   Updated: 2024/07/23 10:38:23 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
The  strchr() function returns a pointer to the first occurrence of the
character c in the string s. return a pointer  to  the  matched
character  or NULL if the character is not found.  The terminating null
byte is considered part of the string, so that if  c  is  specified  as
'\0', these functions return a pointer to the terminator
-------------------------------------------------------------------------
-> loop while incrementing the ptr until s[0] is = c 
	return 0 ptr if not found in str 
*/

char	*ft_strchr(const char *s, int c)
{
	while (*s != (unsigned char)c)
	{
		if (!*s++)
			return (0);
	}
	return ((char *)s);
}

// #include <stdio.h>
// int main(void)
// {
// 	const char ab[] = "te\0 ahah";
// 	char *ptr;
// 	ptr = ft_strchr(ab, '\0');
// 	printf("%s\n", ptr);
// 	return (0);
// }