/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_cases.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/27 11:11:54 by tabading          #+#    #+#             */
/*   Updated: 2024/10/08 09:45:34 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf_unsigned(va_list args)
{
	unsigned int	nbr;

	nbr = va_arg(args, unsigned int);
	ft_putnbr(nbr, "0123456789", 10, 1);
	return (count_nbrlen(nbr, 10));
}

int	ft_printf_chars(va_list args, const char s)
{
	int	plus;

	plus = 0;
	if (s == 'c')
		plus += ft_putchar(va_arg(args, int));
	else if (s == 's')
		plus += ft_putstr(va_arg(args, char *));
	else
		plus += ft_putchar('%');
	return (plus);
}

int	ft_printf_adr(va_list args)
{
	long	*arg;
	long	nbr;
	long	count;

	arg = va_arg(args, void *);
	nbr = (long)&*arg;
	if (nbr == 0)
		return (count = ft_putstr("(nil)"));
	write(2, "0x", 2);
	count = ft_putnbr(nbr, "0123456789abcdef", 16, 1);
	return (count + 2);
}

int	case_id(int hold, char s, const char s2, char *base)
{
	int		lenplus;

	lenplus = 0;
	base = "0123456789";
	if (s == '+' || s == '-')
	{
		if (hold >= 0 && s == '+')
			lenplus = ft_putchar('+');
		s = s2;
	}
	if (hold == -2147483648 && (s == 'd' || s == 'i'))
	{
		lenplus = ft_putstr("-2");
		hold = 147483648;
	}
	if (hold < 0 && (s == 'd' || s == 'i'))
		lenplus = ft_putchar('-');
	if (hold < 0 && (s == 'd' || s == 'i'))
		hold *= -1;
	ft_putnbr(hold, base, ft_strlen(base), 1);
	return (count_nbrlen(hold, ft_strlen(base)) + lenplus);
}

int	ft_printf_nbrs(va_list args, char s, const char s2)
{
	int		hold;
	char	*base;
	int		lenplus;

	hold = va_arg(args, long);
	lenplus = 0;
	base = NULL;
	if (s == 'd' || s == 'i' || s == '+' || s == '-')
		return (case_id(hold, s, s2, base));
	if (s == 'x')
		base = "0123456789abcdef";
	else
		base = "0123456789ABCDEF";
	if (hold == INT_MIN)
		return (ft_putstr("80000000"));
	if (hold < 0)
		return (case_x((hold *= -1), base));
	ft_putnbr(hold, base, ft_strlen(base), 1);
	return (count_nbrlen(hold, ft_strlen(base)) + lenplus);
}
