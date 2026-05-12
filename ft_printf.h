/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pficcare <pficcare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/08 13:22:06 by pficcare          #+#    #+#             */
/*   Updated: 2026/05/12 15:10:57 by pficcare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdio.h>
# include <unistd.h>
# include <limits.h>

/*-----Base_definition-----*/

# define BASE16 "0123456789abcdef"
# define BASE16X "0123456789ABCDEF"

/*-----Function_Prototype-----*/

void	ft_search(const char *str, va_list arg);
int		ft_printf(const char *format, ...);
void	ft_puthex(unsigned long nb, char *base);
void	ft_printptr(unsigned long nb, char *base);
int		ft_strlen(const char *str);
void	ft_putusnbr(unsigned long nb);
void	ft_putnbr(long nb);
void	ft_putstr(char *str);
void	ft_putchar(char c);

#endif