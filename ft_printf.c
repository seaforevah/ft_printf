/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maaros-f <maaros-f@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/12 16:31:03 by maaros-f          #+#    #+#             */
/*   Updated: 2026/05/15 11:31:40 by maaros-f         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_selector(va_list ap, char chr)
{
	if (chr == 'c')
		return (printf_putchar((char)va_arg(ap, int)));
	if (chr == 's')
		return (printf_putstr(va_arg(ap, char *)));
	if (chr == 'p')
		return (printf_putvoid(va_arg(ap, void *)));
	if (chr == 'd' || chr == 'i')
		return (printf_putnbr(va_arg(ap, int)));
	if (chr == 'u')
		return (printf_putunnbr(va_arg(ap, unsigned int)));
	if (chr == 'x')
		return (printf_puthex(va_arg(ap, unsigned int), 0));
	if (chr == 'X')
		return (printf_puthex(va_arg(ap, unsigned int), 1));
	if (chr == '%')
		return (printf_putchar('%'));
	return (0);
}

int	ft_printf(const char *str, ...)

{
	int			count;
	int			len;
	va_list		ap;

	count = 0;
	len = 0;
	va_start(ap, str);
	while (str[count])
	{
		if (str[count] == '%' && str[count + 1])
		{
			len += ft_selector(ap, str[count + 1]);
			count++;
		}
		else
		{
			write(1, &str[count], 1);
			len++;
		}
		count++;
	}
	va_end(ap);
	return (len);
}
/*#include <limits.h>
int main(void)
{
	int	ret1;
	int	ret2;

	// %c
	printf("--- %%c ---\n");
	ret1 = ft_printf("ft:     [%c]\n", 'A');
	ret2 = printf("printf: [%c]\n", 'A');
	printf("ret ft=%d | ret printf=%d\n\n", ret1, ret2);

	// %s
	printf("--- %%s ---\n");
	ret1 = ft_printf("ft:     [%s]\n", "hola mundo");
	ret2 = printf("printf: [%s]\n", "hola mundo");
	printf("ret ft=%d | ret printf=%d\n\n", ret1, ret2);

	ret1 = ft_printf("ft:     [%s]\n", (char *)NULL);
	ret2 = printf("printf: [%s]\n", (char *)NULL);
	printf("ret ft=%d | ret printf=%d\n\n", ret1, ret2);

	// %d / %i
	printf("--- %%d / %%i ---\n");
	ret1 = ft_printf("ft:     [%d] [%d]\n", 10, 100);
	ret2 = printf("printf: [%d] [%d]\n", 10, 100);
	printf("ret ft=%d | ret printf=%d\n\n", ret1, ret2);

	ret1 = ft_printf("ft:     [%d]\n", -100);
	ret2 = printf("printf: [%d]\n", -100);
	printf("ret ft=%d | ret printf=%d\n\n", ret1, ret2);

	ret1 = ft_printf("ft:     [%d]\n", INT_MIN);
	ret2 = printf("printf: [%d]\n", INT_MIN);
	printf("ret ft=%d | ret printf=%d\n\n", ret1, ret2);

	// %u
	printf("--- %%u ---\n");
	ret1 = ft_printf("ft:     [%u]\n", 42u);
	ret2 = printf("printf: [%u]\n", 42u);
	printf("ret ft=%d | ret printf=%d\n\n", ret1, ret2);

	ret1 = ft_printf("ft:     [%u]\n", 4294967295u);
	ret2 = printf("printf: [%u]\n", 4294967295u);
	printf("ret ft=%d | ret printf=%d\n\n", ret1, ret2);

	// %x / %X
	printf("--- %%x / %%X ---\n");
	ret1 = ft_printf("ft:     [%x] [%X]\n", 255, 255);
	ret2 = printf("printf: [%x] [%X]\n", 255, 255);
	printf("ret ft=%d | ret printf=%d\n\n", ret1, ret2);

	ret1 = ft_printf("ft:     [%x]\n", 0);
	ret2 = printf("printf: [%x]\n", 0);
	printf("ret ft=%d | ret printf=%d\n\n", ret1, ret2);

	ret1 = ft_printf("ft:     [%x]\n", 4294967295u);
	ret2 = printf("printf: [%x]\n", 4294967295u);
	printf("ret ft=%d | ret printf=%d\n\n", ret1, ret2);

	// %p
	printf("--- %%p ---\n");
	int	n = 42;
	ret1 = ft_printf("ft:     [%p]\n", &n);
	ret2 = printf("printf: [%p]\n", &n);
	printf("ret ft=%d | ret printf=%d\n\n", ret1, ret2);

	ret1 = ft_printf("ft:     [%p]\n", NULL);
	ret2 = printf("printf: [%p]\n", NULL);
	printf("ret ft=%d | ret printf=%d\n\n", ret1, ret2);

	// %% literal
	printf("--- %%%% ---\n");
	ret1 = ft_printf("ft:     [%%]\n");
	ret2 = printf("printf: [%%]\n");
	printf("ret ft=%d | ret printf=%d\n\n", ret1, ret2);

	return (0);
}*/