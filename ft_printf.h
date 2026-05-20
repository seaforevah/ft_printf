/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maaros-f <maaros-f@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/12 16:39:09 by maaros-f          #+#    #+#             */
/*   Updated: 2026/05/15 11:24:39 by maaros-f         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdio.h>
# include <unistd.h>

int		ft_printf(const char *str, ...);
int		printf_putchar(const char chr);
int		printf_putstr(const char *str);
char	ft_putnbr_base(unsigned long nbr, char *base);
int		printf_putvoid(void *str);
int		printf_putnbr(int nbr);
int		printf_putunnbr(unsigned int nbr);
int		printf_puthex(unsigned int nbr, int uppercase);

#endif