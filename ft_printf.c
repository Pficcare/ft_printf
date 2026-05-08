/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pficcare <pficcare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/28 12:35:36 by pficcare          #+#    #+#             */
/*   Updated: 2026/05/08 18:52:06 by pficcare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdarg.h>
#include <stdio.h>
#include <unistd.h>

int increment_count(int value)
{
	static int	count;
	
	count += value;
	return (count);
}

void	ft_putchar(char c)
{
	write(1, &c, 1);
	increment_count(1);
}

int	ft_printf(const char *format, ...)
{
	va_list	arg;
	int		i;

	i = 0;
	va_start(arg, format);
	while (format[i])
	{
		if (format[i] == '%')
		{
			i++;
			ft_search(&format[i], arg);
		}
		else 
			ft_putchar(format[i]);
		i++;
	}
	va_end(arg);
	return (increment_count(0));
}
