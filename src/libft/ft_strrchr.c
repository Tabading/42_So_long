/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/11 12:09:30 by tabading          #+#    #+#             */
/*   Updated: 2024/07/23 11:53:47 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
The strrchr() function returns a pointer to the last occurrence of  the
character c in the string s.
----------------------------------------------------------------------
-> loop until end of s 
-> go backwards until c is found and return ptr 
-> else 0
*/

char	*ft_strrchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	while (i >= 0)
	{
		if (s[i] == (unsigned char) c)
			return ((char *)(s + i));
		i--;
	}
	return (0);
}

// #include <stdio.h>
// int main(void)
// {
// 	char *ptr;
// 	ptr = ft_strrchr("tripouille", 't' + 256);
// 	printf("%s\n", ptr);
// 	return (0);
// }