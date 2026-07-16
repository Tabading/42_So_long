/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/11 09:57:32 by tabading          #+#    #+#             */
/*   Updated: 2024/07/23 12:05:53 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
makes c small if its capitalized
*/

int	ft_tolower(int c)
{
	if (c >= 65 && c <= 90)
	{
		c += 32;
	}
	return (c);
}

// #include <stdio.h>
// int main(void)
// {
// 	char c = 'Z';
// 	printf("%c\n", ft_tolower(c - 0));
// 	return (0);
// }