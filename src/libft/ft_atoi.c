/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/11 14:22:23 by tabading          #+#    #+#             */
/*   Updated: 2024/08/30 13:14:32 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
converts a string to an integer
--------------------------------
1. check for whitespace characters like space /n or else 
2. check for + - 
3. while str[i] is a number: update res gets increased by a zero, then str[i]
gets added as a number 
res = 1 / 1 * 10 = 10 / 10 + str[i] = 5 = 15 
*/
int	ft_atoi(const char *str)
{
	int	res;
	int	i;
	int	sign;

	i = 0;
	res = 0;
	sign = 1;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == 32)
	{
		i++;
	}
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		res = res * 10 + str[i] - '0';
		i++;
	}
	return (res * sign);
}

// #include <stdio.h>
// #include <stdlib.h>
// int main(void)
// {
// 	// const char ab[] = "";
// 	printf("%i\n", ft_atoi("\010 9"));
// 	printf("%i\n", atoi("\010 9"));
// }