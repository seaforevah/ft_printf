/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf_putunnbr.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maaros-f <maaros-f@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 21:52:34 by maaros-f          #+#    #+#             */
/*   Updated: 2026/05/13 21:55:39 by maaros-f         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	printf_putunnbr(unsigned int nbr)
{
	int	len;

	len = 0;
	if (nbr >= 10)
		len += printf_putunnbr(nbr / 10);
	len += printf_putchar((nbr % 10) + '0');
	return (len);
}
