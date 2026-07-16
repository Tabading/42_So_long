/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/12 12:14:20 by tabading          #+#    #+#             */
/*   Updated: 2024/07/23 10:44:14 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
The  strdup() function returns a pointer to a new string which is a du‐plicate 
of the string s.  Memory for the new string  is  obtained  with
malloc(3), and can be freed with free(3). 
Returns a pointer to the duplicated string
------------------------------------------------------------------------------
-> get str len in i
-> allocate len + 1 for null 
-> reset i to 0 to copy the str 
-> then null terminate and return copied str 
*/

char	*ft_strdup(const char *s)
{
	int		i;
	char	*ptr;

	i = 0;
	while (s[i] != '\0')
		i++;
	ptr = (char *)malloc((i + 1) * sizeof(char));
	if (!ptr)
		return (0);
	i = 0;
	while (s[i] != '\0')
	{
		ptr[i] = s[i];
		i++;
	}
	ptr[i] = '\0';
	return (ptr);
}

// #include <stdio.h>
// int main(void)
// {
// 	const char ab[] = "hello world";
// 	char *p = ft_strdup(ab);
// 	printf("%s\n", p);
// 	free(p);
// 	printf("%s\n", p);
// 	return (0);
// }