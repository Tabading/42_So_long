/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/14 11:56:14 by tabading          #+#    #+#             */
/*   Updated: 2024/09/11 16:13:35 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
tuns a int number to a string 
----------------------------------
1. counts the lenghth of the number with nbr_len + sign
2. allocates a ptr with the fitting size
3. sets end of ptr to \0 
4. checks sign 
5. n gets devided by 10 each loop = takes away the last number | while n 
-> if positiv do : ptr[--len] is base[number % 10 ] last place is the 
	last number 
-> if negativ same but * -1 
*/

static int	nbr_len(int n)
{
	int	count;

	count = 0;
	if (n <= 0)
		count++;
	while (n)
	{
		n = n / 10;
		count++;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	char	*ptr;
	int		len;
	char	*base;

	base = "0123456789";
	len = nbr_len(n);
	ptr = malloc((len + 1) * sizeof(char));
	if (!ptr)
		return (NULL);
	ptr[len] = 0;
	if (n < 0)
		ptr[0] = '-';
	if (n == 0)
		ptr[0] = '0';
	while (n)
	{
		if (n > 0)
			ptr[--len] = base[n % 10];
		else
			ptr[--len] = base[n % 10 * -1];
		n /= 10;
	}
	return (ptr);
}

// #include <stdio.h>
// int main(void)
// {
// 	char *ptr;
// 	ptr = ft_itoa(-2147483648);
// 	printf("%s\n", ptr);
// 	free(ptr);
// }