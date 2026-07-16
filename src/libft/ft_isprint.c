/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/10 11:37:03 by tabading          #+#    #+#             */
/*   Updated: 2024/08/30 13:14:47 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
checks if c is printable 
*/
int	ft_isprint(int c)
{
	return (c >= 32 && c <= 126);
}

// #include <ctype.h>
// #include <stdio.h>
// int main(void)
// {
// 	unsigned char a = '\0';
// 	printf("%d\n", isprint(a));
// 	printf("%d\n", ft_isprint(a));
// 	return (0);
// }