/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/10 17:46:01 by tabading          #+#    #+#             */
/*   Updated: 2024/07/23 12:06:27 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
capitalizes if its a little letter 
*/

int	ft_toupper(int c)
{
	if (c >= 97 && c <= 122)
	{
		c -= 32;
	}
	return (c);
}

// #include <stdio.h>
// int main(void)
// {
// 	char c = 'F';
// 	printf("%c\n", ft_toupper(c - 0));
// 	return (0);
// }