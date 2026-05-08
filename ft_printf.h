/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pficcare <pficcare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/08 13:22:06 by pficcare          #+#    #+#             */
/*   Updated: 2026/05/08 13:23:36 by pficcare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdio.h>
# include <unistd.h>

/*-----Base_definition-----*/

static const char* const BASE16 = "0123456789abcdef";
static const char* const BASE16X = "0123456789ABCDEF";

/*-----Function_Prototype-----*/

void	ft_format(const char *str, va_list arg);
int		ft_printf(const char *format, ...);
void	ft_puthex(unsigned long nb, char *base);
int		ft_strlen(const char *str);
void	ft_putusnbr(unsigned int nb);
void	ft_putnbr(long nb);
void	ft_putstr(char *str);
int		ft_putchar(char c);

# endif