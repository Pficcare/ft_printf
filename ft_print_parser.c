/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_parser.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pficcare <pficcare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/08 13:15:54 by pficcare          #+#    #+#             */
/*   Updated: 2026/05/12 15:10:17 by pficcare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_search(const char *str, va_list arg)
{
	if (*str == 'c')
		ft_putchar(va_arg(arg, int));
	else if (*str == '%')
		ft_putchar('%');
	else if (*str == 's')
		ft_putstr(va_arg(arg, char *));
	else if (*str == 'd' || *str == 'i')
		ft_putnbr(va_arg(arg, int));
	else if (*str == 'u')
		ft_putusnbr(va_arg(arg, unsigned int));
	else if (*str == 'x')
		ft_puthex(va_arg(arg, unsigned int), BASE16);
	else if (*str == 'X')
		ft_puthex(va_arg(arg, unsigned int), BASE16X);
	else if (*str == 'p')
		ft_printptr(va_arg(arg, unsigned long), BASE16);
}
