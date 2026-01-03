/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hamezoua <amouzwarh+1@gmail.com>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 10:35:29 by hamezoua          #+#    #+#             */
/*   Updated: 2025/11/14 18:41:58 by hamezoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putupperhex(unsigned int n)
{
	char	*str;
	int		count;

	str = "0123456789ABCDEF";
	count = 0;
	if (n >= 16)
		count += ft_putupperhex(n / 16);
	ft_putchar(str[n % 16]);
	count++;
	return (count);
}

int	ft_puthex(unsigned int n, char format)
{
	char	*str;
	int		count;

	count = 0;
	if (format == 'x')
	{
		str = "0123456789abcdef";
		if (n >= 16)
			count += ft_puthex(n / 16, format);
		ft_putchar(str[n % 16]);
		count++;
	}
	else
		count = ft_putupperhex(n);
	return (count);
}
