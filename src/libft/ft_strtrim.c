/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/13 10:51:44 by tabading          #+#    #+#             */
/*   Updated: 2024/07/23 12:05:17 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
Allocates and returns a copy of ’s1’ with the characters  specified in ’set’ 
removed from the beginning and the end of the string 
--------------------------------------------------------------------------
-> set is individual chars to trim 
-> go from end and start and increment start while shortening end 
*/

static int	go_set(const char c, const char *set)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

/*
save start and end ptr 
while beginning is chars of set increment ptr 
do the same at the end 
ft_substr allocates ptr start is given str, start at 0 until end - start len
*/

char	*ft_strtrim(const char *s1, const char *set)
{
	char	*ptr;
	char	*start;
	char	*end;

	if (!s1 || !set)
		return (0);
	start = (char *)s1;
	end = start + ft_strlen(s1);
	while (go_set(*start, set) == 1 && *start)
		start++;
	while (go_set(*(end - 1), set) == 1 && start < end)
		end--;
	ptr = ft_substr(start, 0, end - start);
	return (ptr);
}

// char	*ft_substr(char const *s, unsigned int start, size_t len)
// {
// 	size_t		i;
// 	char		*ptr;
// 	ptr = (char *)malloc((len + 1) * sizeof(char));
// 	if (!ptr)
// 		return (NULL);
// 	i = -1;
// 	while (++i < len)
// 	{
// 		ptr[i] = s[start];
// 		start++;
// 	}
// 	ptr[i] = '\0';
// 	return (ptr);
// }
// size_t	ft_strlen(const char *s)
// {
// 	size_t	i;
// 	i = 0;
// 	while (s[i] != '\0')
// 	{
// 		i++;
// 	}
// 	return (i);
// }
// #include <stdio.h>
// #include <string.h>
// int main(void)
// {
// 	const char *base = "   gagag   ";
// 	const char *trim = "";
// 	char *ptr1;
// 	ptr1 = ft_strtrim(base, trim);
// 	printf("%s\n", ptr1);
// 	free(ptr1);
// 	printf("%s\n", ptr1);
// 	return (0);
// }