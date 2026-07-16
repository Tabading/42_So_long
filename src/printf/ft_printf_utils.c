/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/24 13:48:11 by tabading          #+#    #+#             */
/*   Updated: 2024/10/08 09:45:37 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char c)
{
	write(2, &c, 1);
	return (1);
}

size_t	ft_putstr(char *c)
{
	size_t	i;

	i = 0;
	if (c == NULL)
	{
		write(2, "(null)", 6);
		return (6);
	}
	while (c[i])
	{
		write(2, &c[i], 1);
		i++;
	}
	return (i);
}

size_t	count_nbrlen(long nbr, size_t baselen)
{
	size_t	count;
	long	temp;

	if (nbr == 0)
		return (1);
	temp = nbr;
	count = 0;
	if (nbr < 0)
		count++;
	while (temp)
	{
		temp /= baselen;
		count++;
	}
	return (count);
}

size_t	ft_putnbr(size_t nbr, char *base, size_t baselen, int reset)
{
	static size_t	count;

	if (reset == 1)
		count = 0;
	if (nbr >= baselen)
	{
		ft_putnbr(nbr / baselen, base, baselen, 0);
		ft_putnbr(nbr % baselen, base, baselen, 0);
	}
	if (nbr >= 0 && nbr < baselen)
	{
		ft_putchar(base[nbr]);
		count++;
	}
	return (count);
}
