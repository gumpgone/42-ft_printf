/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wkhattab <wkhattab@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/06/04 11:18:26 by wkhattab          #+#    #+#             */
/*   Updated: 2023/06/04 14:33:39 by wkhattab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putstr(char *str, int *count)
{
	int	i;

	if (!str)
	{
		write(1, "(null)", 6);
		(*count) += 6;
		return ;
	}
	i = 0;
	while (str[i] != '\0')
		i++;
	write(1, str, i);
	(*count) += i;
}

void	ft_ui_putnbr(unsigned int nb, int *count)
{
	if (nb > 9)
		ft_ui_putnbr(nb / 10, count);
	nb = nb % 10;
	ft_putchar(nb + '0', count);
}

void	ft_putnbr(int nb, int *count)
{
	if (nb == -2147483648)
	{
		write(1, "-2147483648", 11);
		(*count) += 11;
		return ;
	}
	if (nb < 0)
	{
		ft_putchar('-', count);
		nb = -nb;
	}
	if (nb > 9)
	{
		ft_putnbr(nb / 10, count);
		ft_putnbr(nb % 10, count);
	}
	else
		ft_putchar(nb + '0', count);
}

void	ft_puthex(unsigned long nb, int *count)
{	
	char	c;

	if (nb < 16)
	{
		if (nb < 10)
			ft_putnbr(nb, count);
		else if (nb < 16 && nb > 9)
		{
			c = nb + 87;
			(*count)++;
			write(1, &c, 1);
		}
	}
	else
	{
		ft_puthex(nb / 16, count);
		ft_puthex(nb % 16, count);
	}
}

void	ft_puthex_up(unsigned int nb, int *count)
{	
	char	c;

	if (nb < 16)
	{
		if (nb < 10)
			ft_putnbr(nb, count);
		else if (nb < 16 && nb > 9)
		{
			c = nb + 55;
			(*count)++;
			write(1, &c, 1);
		}
	}
	else
	{
		ft_puthex_up(nb / 16, count);
		ft_puthex_up(nb % 16, count);
	}
}
