/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf_putvoid.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maaros-f <maaros-f@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 16:34:19 by maaros-f          #+#    #+#             */
/*   Updated: 2026/05/15 11:24:22 by maaros-f         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

char	ft_putnbr_base(unsigned long nbr, char *base)
{
	unsigned int	base_len;
	int				count;

	base_len = 0;
	while (base[base_len])
		base_len++;
	count = 0;
	if (nbr >= base_len)
		count += ft_putnbr_base(nbr / base_len, base);
	count += printf_putchar(base[nbr % base_len]);
	return (count);
}

int	printf_putvoid(void *str)
{
	unsigned long	n;
	char			*base;
	int				count;

	base = "0123456789abcdef";
	n = (unsigned long)str;
	if (!str)
		return (write(1, "(nil)", 5));
	count = 0;
	count += write(1, "0x", 2);
	count += ft_putnbr_base(n, base);
	return (count);
}
