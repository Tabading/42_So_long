/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/11 13:12:21 by tabading          #+#    #+#             */
/*   Updated: 2024/07/22 14:08:51 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
The  memcmp()  function compares the first n bytes (each interpreted as
unsigned char) of the memory areas s1 and s2.
----------------------------------------------------------------------
returns  an  integer  less  than,  equal  to,  or
greater than zero if the first n bytes of s1 is found, respectively, to
be less than, to match, or be greater than the first n bytes of s2 (ascii wise)
*/

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		if (*(unsigned char *)(s1 + i) != *(unsigned char *)(s2 + i))
			return (*(unsigned char *)(s1 + i) - *(unsigned char *)(s2 + i));
		i++;
	}
	return (0);
}

// #include <stdio.h>
// #include <string.h>
// int main(void)
// {
// 	char as[] = "abc";
// 	char bs[] = "abc";
// 	const void *a = &as;
// 	const void *b = &bs;
// 	printf("%i\n", ft_memcmp(a, b, 7));
// 	printf("%i\n", memcmp(a, b, 7));
// }