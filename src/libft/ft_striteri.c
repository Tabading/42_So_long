/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/14 15:08:16 by tabading          #+#    #+#             */
/*   Updated: 2024/07/23 10:54:55 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
Applies the function ’f’ on each character of
the string passed as argument, passing its index
as first argument. Each character is passed by
address to ’f’ to be modified if necessary.
------------------------------------------------
-> loops through s while giving a ptr to a ptr (s[i]) to a funct 
-> as well as the position of the ptr 
*/

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	i = 0;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}

// void transfrm(unsigned int i, char *ptr)
// {
// 	if (*ptr >= 'a' && *ptr <= 'z')
// 	{
// 		*ptr -= 32;
// 	}
// }
// #include <stdio.h>
// int main(void)
// {
// 	char arr[] = "hello world !!";
// 	ft_striteri(arr, transfrm);
// 	printf("%s\n", arr);
// 	return (0);
// }