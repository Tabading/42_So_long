/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/10 10:29:23 by tabading          #+#    #+#             */
/*   Updated: 2024/08/30 13:14:42 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
checks if c is alphapetical 
*/
int	ft_isalpha(int c)
{
	return ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'));
}

// #include <ctype.h>
// #include <stdio.h>
// int main(void)
// {
// 	int i = 352;
// 	while (i < 400)
// 	{
// 		printf("%d\n", isalpha(i));
// 		printf("%d\n", ft_isalpha(i));
// 		printf("\n");
// 		i++;
// 	}
// 	return (0);
// }