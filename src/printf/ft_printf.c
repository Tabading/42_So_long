/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/25 16:08:22 by tabading          #+#    #+#             */
/*   Updated: 2024/07/03 14:01:24 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	retpls(const char s)
{
	if (s == '+' || s == '-')
		return (3);
	return (2);
}

int	decide(va_list args, const char *str)
{
	int	i;
	int	plus;

	i = 0;
	plus = 0;
	while (str[i])
	{
		if (str[i] == '%')
		{
			if (str[i + 1] == 'c' || str[i + 1] == 's' || str[i + 1] == '%')
				plus += ft_printf_chars(args, str[i + 1]);
			else if (str[i + 1] == 'd' || str[i + 1] == 'x' || str[i + 1] == 'X'
				|| str[i + 1] == 'i' || str[i + 1] == '+' || str[i + 1] == '-')
				plus += ft_printf_nbrs(args, str[i + 1], str[i + 2]);
			else if (str[i + 1] == 'p')
				plus += ft_printf_adr(args);
			else
				plus += ft_printf_unsigned(args);
			i += retpls(str[i + 1]);
		}
		else
			ft_putchar(str[i++]);
	}
	return (i + plus);
}

int	ft_printf(const char *str, ...)
{
	va_list	args;
	int		len;
	int		i;

	va_start(args, str);
	len = decide(args, str);
	i = 0;
	while (str[i])
	{
		if (str[i] == '%')
		{
			len -= retpls(str[i + 1]);
			i += retpls(str[i + 1]);
		}
		else
			i++;
	}
	va_end(args);
	return (len);
}
