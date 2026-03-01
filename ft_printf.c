/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wkhattab <wkhattab@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/06/04 11:18:16 by wkhattab          #+#    #+#             */
/*   Updated: 2023/06/04 14:33:34 by wkhattab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putchar(char c, int *count)
{
	(*count)++;
	write(1, &c, 1);
}

void	if_test(const char *str, va_list args, int *count)
{
	if (*str == 'c')
		ft_putchar(va_arg(args, int), count);
	else if (*str == 's')
		ft_putstr(va_arg(args, char *), count);
	else if (*str == 'p')
	{
		write(1, "0x", 2);
		(*count) += 2;
		ft_puthex(va_arg(args, unsigned long), count);
	}
	else if (*str == 'd')
		ft_putnbr(va_arg(args, int), count);
	else if (*str == 'i')
		ft_putnbr(va_arg(args, int), count);
	else if (*str == 'u')
		ft_ui_putnbr(va_arg(args, unsigned int), count);
	else if (*str == 'x')
		ft_puthex(va_arg(args, unsigned int), count);
	else if (*str == 'X')
		ft_puthex_up(va_arg(args, unsigned int), count);
	else if (*str == '%')
	{
		write(1, "%", 1);
		(*count)++;
	}
}

int	ft_printf(const char *str, ...)
{
	int		i;
	int		count;
	va_list	args;

	i = 0;
	count = 0;
	va_start(args, str);
	while (str[i])
	{
		if (str[i] == '%')
		{
			if_test(str + i + 1, args, &count);
			i += 2;
		}
		else
			ft_putchar(str[i++], &count);
	}
	return (count);
}
#include <stdio.h>

int main()
{
	char str[] = "papa";
	int x = 7;
	ft_printf("%s\n%d\n", str, x);
	printf("%s\n%d\n", str, x);
	return 0;
}