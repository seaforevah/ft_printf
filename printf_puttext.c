/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf_puttext.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maaros-f <maaros-f@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/13 15:22:35 by maaros-f          #+#    #+#             */
/*   Updated: 2026/05/15 10:51:09 by maaros-f         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	printf_putchar(const char chr)
{
	write (1, &chr, 1);
	return (1);
}

int	printf_putstr(const char *str)
{
	int	count;

	if (!str)
	{
		write(1, "(null)", 6);
		return (6);
	}
	count = 0;
	while (str[count])
	{
		printf_putchar(str[count]);
		count++;
	}
	return (count);
}
