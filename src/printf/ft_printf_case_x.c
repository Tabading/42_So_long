/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_case_x.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/02 13:31:24 by tabading          #+#    #+#             */
/*   Updated: 2024/07/03 14:10:15 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static char	*binarynbr(int n, int len)
{
	char	*ptr;
	char	*base;

	base = "01";
	ptr = malloc((len + 1) * sizeof(char));
	if (!ptr)
		return (NULL);
	ptr[len] = 0;
	if (n == 0)
		ptr[0] = '0';
	while (n)
	{
		if (n > 0)
			ptr[--len] = base[n % 2];
		else
			ptr[--len] = base[n % 2 * -1];
		n /= 2;
	}
	return (ptr);
}

static void	binary(char *bin, int nbr)
{
	char	*bynbr;
	int		len;
	int		i;
	int		j;

	len = count_nbrlen(nbr, 2);
	bynbr = binarynbr(nbr, len);
	i = 32 - len;
	j = 0;
	while (i < 32)
		bin[i++] = bynbr[j++];
	free(bynbr);
	i = 0;
	while (i < 32)
	{
		if (bin[i] == '0')
			bin[i++] = '1';
		else
			bin[i++] = '0';
	}
	while (bin[--i] != '0')
		bin[i] = '0';
	bin[i] = '1';
}

static void	put_x(char *nbr, char *base)
{
	int	count;
	int	i;
	int	new;

	i = 0;
	while (nbr[i])
	{
		new = 0;
		count = 8;
		while (count != 0)
		{
			if (nbr[i++] == '1')
				new = new + 1 * count;
			count /= 2;
		}
		ft_putnbr(new, base, 16, 1);
	}
}

int	case_x(int nbr, char *base)
{
	char	*bin;
	int		i;

	i = 0;
	bin = ft_calloc(33, sizeof(char));
	if (!bin)
		return (0);
	while (i < 32)
		bin[i++] = '0';
	binary(bin, nbr);
	put_x(bin, base);
	free(bin);
	return (8);
}
