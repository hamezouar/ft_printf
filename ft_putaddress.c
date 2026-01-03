/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putaddress.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hamezoua <amouzwarh+1@gmail.com>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 17:39:29 by hamezoua          #+#    #+#             */
/*   Updated: 2025/11/14 20:47:52 by hamezoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <unistd.h>

static int	ft_puthex_ptr(unsigned long n, char *str)
{
	char	ptr[20];
	int		i;
	int		j;

	i = 0;
	if (n == 0)
	{
		write(1, "0", 1);
		return (1);
	}
	while (n > 0)
	{
		ptr[i] = str[n % 16];
		n = n / 16;
		i++;
	}
	j = i - 1;
	while (j >= 0)
	{
		write(1, &ptr[j], 1);
		j--;
	}
	return (i);
}

int	ft_putaddress(unsigned long n)
{
	int		len;
	char	*str;

	str = "0123456789abcdef";
	if (n == 0)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	write(1, "0x", 2);
	len = ft_puthex_ptr(n, str);
	return (len + 2);
}
