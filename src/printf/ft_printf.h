/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabading <tabading@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/24 13:53:54 by tabading          #+#    #+#             */
/*   Updated: 2024/09/16 14:14:30 by tabading         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include "../libft/libft.h"

int			ft_putchar(char c);

size_t		count_nbrlen(long nbr, size_t baselen);

size_t		ft_putstr(char *c);

size_t		ft_putnbr(size_t nbr, char *base, size_t baselen, int reset);

int			ft_printf_unsigned(va_list args);

int			ft_printf_chars(va_list args, const char s);

int			ft_printf_adr(va_list args);

int			case_id(int hold, char s, const char s2, char *base);

int			ft_printf_nbrs(va_list args, char s, const char s2);

int			decide(va_list args, const char *str);

int			ft_printf(const char *str, ...);

int			case_x(int nbr, char *base);

#endif