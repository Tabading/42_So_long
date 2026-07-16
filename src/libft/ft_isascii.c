/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/10 11:13:18 by tabading          #+#    #+#             */
/*   Updated: 2024/08/30 13:14:43 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
checks if c is ascii 
*/
int	ft_isascii(int c)
{
	return (c >= 0 && c <= 127);
}

// #include <ctype.h>
// #include <stdio.h>
// int main(void)
// {
// 	unsigned char a = 'v';
// 	printf("%d\n", __isascii(a));
// 	printf("%d\n", ft_isascii(a));
// 	return (0);
// }