/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/13 15:42:17 by tabading          #+#    #+#             */
/*   Updated: 2024/07/22 15:47:00 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
splits 1 string into multiple by delimiter 
-------------------------------------------
-> creates a aray of pointers 
-> checks if s is not delim and counts until delimmiter while moving ptr forwards
-> then substr
	->	
*/

static int	delim_count(const char *s, char c)
{
	int	i;
	int	count;

	i = 0;
	while (s[i] == c)
		i++;
	if (s[i] == '\0')
		return (0);
	count = 1;
	while (s[i] != '\0')
	{
		i++;
		if (s[i - 1] == c && s[i] != c && s[i])
			count++;
	}
	return (count);
}

char	**ft_split(const char *s, char c)
{
	int		lengt;
	int		j;
	char	**split_arr;

	split_arr = malloc((delim_count(s, c) + 1) * sizeof(char *));
	if (!split_arr)
		return (0);
	j = 0;
	while (*s)
	{
		if (*s && *s != c)
		{
			lengt = 0;
			while (*s && *s != c)
			{
				lengt++;
				s++;
			}
			split_arr[j++] = ft_substr(s - lengt, 0, lengt);
		}
		else
			s++;
	}
	split_arr[j] = 0;
	return (split_arr);
}

// #include <stdio.h>
// int main(void)
// {
// 	const char ab[] = "hello!";
// 	char **ptr;
// 	ptr = ft_split(ab, ' ');
// 	printf("%s\n", ptr[0]);
// 	printf("%s\n", ptr[1]);
// 	printf("%s\n", ptr[2]);
// 	printf("%s\n", ptr[3]);
// 	printf("%s\n", ptr[4]);
// 	printf("%s\n", ptr[5]);
// 	printf("%s\n", ptr[6]);
// 	free(ptr);
// 	return (0);
// }