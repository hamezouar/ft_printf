/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hamezoua <amouzwarh+1@gmail.com>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 20:58:35 by hamezoua          #+#    #+#             */
/*   Updated: 2025/11/15 11:29:08 by hamezoua         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

// ********** print_arg2 function started ********** //
int	print_arg3(char spec, va_list ptr)
{
	unsigned int	hex;
	int				count;

	count = 0;
	if (spec == 'x' || spec == 'X')
	{
		hex = va_arg(ptr, int);
		count += ft_puthex(hex, spec);
	}
	return (count);
}

int	print_arg2(char spec, va_list ptr)
{
	int		i;
	int		count;
	void	*ptr_value;

	count = 0;
	if (spec == 'd' || spec == 'i')
	{
		i = va_arg(ptr, int);
		count += ft_putnbr(i);
	}
	else if (spec == 'p')
	{
		ptr_value = va_arg(ptr, void *);
		count += ft_putaddress((unsigned long)ptr_value);
	}
	else if (spec == '%')
	{
		count++;
		ft_putchar('%');
	}
	else
		count += print_arg3(spec, ptr);
	return (count);
}
// ********** print_arg function started ********** //

int	print_arg(char spec, va_list ptr)
{
	char	*str;
	int		count;
	int		i;
	char	c;

	count = 0;
	if (spec == 's')
	{
		str = va_arg(ptr, char *);
		count += ft_putstr(str);
	}
	else if (spec == 'c')
	{
		c = va_arg(ptr, int);
		count += ft_putchar(c);
	}
	else if (spec == 'u')
	{
		i = va_arg(ptr, int);
		count += ft_putunsigned(i);
	}
	else
		count += print_arg2(spec, ptr);
	return (count);
}

// ********** ft_printf function started ********** //
int	ft_printf(const char *format, ...)
{
	va_list	ptr;
	int		i;
	int		count;

	if (!format)
		return (-1);
	va_start(ptr, format);
	count = 0;
	i = 0;
	while (format[i])
	{
		if (format[i] != '%')
			count += ft_putchar(format[i]);
		else if (format[i] == '%')
		{
			i++;
			if (format[i] == '\0')
				return (-1);
			count += print_arg(format[i], ptr);
		}
		i++;
	}
	va_end(ptr);
	return (count);
}
// ********** ft_printf function ended********** //
