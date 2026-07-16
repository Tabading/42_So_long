/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/11 13:29:49 by tabading          #+#    #+#             */
/*   Updated: 2024/09/11 16:12:50 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
locates the first occurrence of the null-terminated string little in the 
string big, where not more than len characters are searched. 
Characters that appear after a ‘\0’ character are not searched.
If little is an empty string, big is returned; if little occurs nowhere
in big, NULL is returned; otherwise a pointer to the first character of
the first occurrence of little is returned. 
--------------------------------------------------------------------
-> check if little exists 
-> loop while len and big exists 
	-> if little [0] = big[i + j] && i+j is less than len loop until it's 
	unequal 
	-> if end of little was reached return start of little in big 
-> else return 0 
*/

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	if (little[0] == '\0')
		return ((char *)(big));
	i = 0;
	while (i < len && big[i])
	{
		j = 0;
		while (little[j] && little[j] == big[i + j] && (i + j) < len)
			j++;
		if (little[j] == '\0')
			return ((char *)(big + i));
		i++;
	}
	return (0);
}

// #include <stdio.h>
// #include <string.h>
// int main(void)
// {
// 	char *ptr1;
// 	ptr1 = ft_strnstr("aaxx", "xx", 5);
// 	printf("%s\n", ptr1);
// 	return (0);
// }