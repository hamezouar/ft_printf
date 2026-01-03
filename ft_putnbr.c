/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hamezoua <amouzwarh+1@gmail.com>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 16:49:54 by hamezoua          #+#    #+#             */
/*   Updated: 2025/11/14 18:31:14 by hamezoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_number(int n, int count)
{
	char	ptr[10];
	int		i;

	i = 0;
	while (n != 0)
	{
		ptr[i] = n % 10 + '0';
		n = n / 10;
		i++;
	}
	count += i;
	i--;
	while (i >= 0)
	{
		write(1, &ptr[i], 1);
		i--;
	}
	return (count);
}

int	ft_putnbr(int n)
{
	int	count;

	count = 0;
	if (n == 0)
	{
		write(1, "0", 1);
		count++;
		return (count);
	}
	if (n == -2147483648)
	{
		write(1, "-2147483648", 11);
		count = 11;
		return (count);
	}
	if (n < 0)
	{
		write(1, "-", 1);
		count++;
		n = -n;
	}
	return (ft_number(n, count));
}
