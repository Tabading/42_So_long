/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/12 13:22:55 by tabading          #+#    #+#             */
/*   Updated: 2024/07/23 10:58:18 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
returns a new string, which is the result of the concatenation of ’s1’ and ’s2’. 
first s1 is copied then s2, then the joined str is returned 
*/

char	*ft_strjoin(char const *s1, char const *s2)
{
	int		s1_len;
	int		s2_len;
	int		i;
	int		j;
	char	*ptr;

	s1_len = ft_strlen(s1);
	s2_len = ft_strlen(s2);
	ptr = (char *)malloc((s1_len + s2_len + 1) * sizeof(char));
	if (!ptr)
		return (0);
	i = -1;
	j = -1;
	while (++i < s1_len)
		ptr[i] = s1[i];
	while (++j <= s2_len)
	{
		ptr[i] = s2[j];
		i++;
	}
	return (ptr);
}

// #include <stdio.h>
// int main(void)
// {
// 	char a[] = "hello ";
// 	char b[] = "world";
// 	char *p = ft_strjoin(a, b);
// 	printf("%s\n", p);
// 	free(p);
// 	printf("%s\n", p);
// 	return (0);
// }