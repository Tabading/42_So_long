/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/10 10:46:25 by tabading          #+#    #+#             */
/*   Updated: 2024/08/30 13:14:45 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
checks if c is a number 
*/
int	ft_isdigit(int c)
{
	return (c >= '0' && c <= '9');
}

// #include <ctype.h>
// #include <stdio.h>
// int main(void)
// {
// 	unsigned char a;
// 	printf("%d\n", isdigit(a));
// 	printf("%d\n", ft_isdigit(a));
// 	return (0);
// }