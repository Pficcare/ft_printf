/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pficcare <pficcare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/28 12:35:36 by pficcare          #+#    #+#             */
/*   Updated: 2026/05/08 13:53:01 by pficcare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdarg.h>
#include <stdio.h>
#include <unistd.h>

int	ft_putchar(char c)
{
	static long	count;

	count++;
	write(1, &c, 1);
	return (count);
}

int	ft_printf(const char *format, ...)
{
	int		i;
	int		count;
	va_list	arg;

	i = 0;
	count = 0;
	va_start(arg, format);
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
		{
			ft_search(&format[i + 1], arg);
			i++;
		}
		else
			count = ft_putchar(format[i]);
		i++;
	}
	return (count);
}

// case si le mec entre pas les arguments par exemple a penser
// int	main(void)
// {
// 	int nb;
// 	int x;
// 	char *ptr = (NULL);
// 	char *str;

// 	str = NULL;

// 	x = 0;
// 	nb = 0;

// 	// nb = ft_printf("Mon char est %%\n");
// 	// x = printf("Mon char est %%\n");
// 	// printf("Ma fonction donne %d, et printf donne %d\n", nb, x);

// 	// nb = ft_printf("Mon char est %% et mon nb est %d\n", 42);
// 	// x = printf("Mon char est %% et mon nb est %d\n", 42);
// 	// printf("Ma fonction donne %d, et printf donne %d\n", nb, x);

// 	// nb = ft_printf("Mon char est %");
// 	// x = printf("Mon char est %");
// 	// printf("Ma fonction donne %d, et printf donne %d\n", nb, x);

// 	nb = ft_printf("Ma string est %s\n", str);
// 	x = printf("Ma string est %s\n", str);
// 	printf("Ma fonction donne %d, et printf donne %d\n", nb, x);
// 	//
// 	// nb = ft_printf("Mon chiffre est %d\n", -12);
// 	// x = printf("Mon chiffre est %d\n", -12);
// 	// printf("Ma fonction donne %d, et printf donne %d\n", nb, x);

// 	// nb = ft_printf("Mon chiffre est %u\n", 123456789);
// 	// x = printf("Mon chiffre est %u\n", 123456789);
// 	// printf("Ma fonction donne %d, et printf donne %d\n", nb, x);

// 	// nb = ft_printf("Mon chiffre est %x\n", 42);
// 	// x = printf("Mon chiffre est %x\n",  42);
// 	// printf("Ma fonction donne %d, et printf donne %d\n", nb, x);

// 	// nb = ft_printf("Mon chiffre est %X\n", 42);
// 	// x = printf("Mon chiffre est %X\n",  42);
// 	// printf("Ma fonction donne %d, et printf donne %d\n", nb, x);

// 	// nb = ft_printf("Mon chiffre est %p\n", ptr);
// 	// x = printf("Mon chiffre est %p\n",  ptr);
// 	// printf("Ma fonction donne %d, et printf donne %d\n", nb, x);

// 	return (0);
// }