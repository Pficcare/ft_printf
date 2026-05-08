/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_base.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pficcare <pficcare@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/08 13:16:04 by pficcare          #+#    #+#             */
/*   Updated: 2026/05/08 13:37:49 by pficcare         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_puthex(unsigned long nb, char *base)

{
	unsigned long	len;

	len = ft_strlen(base);
	if (nb >= len)
		ft_puthex(nb / len, base);
	ft_putchar(base[nb % len]);
}
