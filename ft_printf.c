/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hkanamit <hkanamit@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/03 10:53:22 by hkanamit          #+#    #+#             */
/*   Updated: 2026/05/05 12:42:12 by hkanamit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void putchar(int c,int *ret)
{
	if(write(1,&c,1))
		*ret++;
	else
		*ret = -1;
}

void	output_count(const char *format, va_list args, int *ret)
{
	if (*format == 'c')
		putchar((char)va_arg(args, int), ret);
	else if (*format == 's')
		putstr(va_arg(args, char *), ret);
	else if (*format == 'd' || *format == 'i')
		put_nbr(va_arg(args, int), ret);
	else if (*format == 'u')
		put_unsigned_nbr(va_arg(args, unsigned int), ret);
	else if (*format == 'x')
		put_nbr_base(va_arg(args, unsigned int), "0123456789abcdef", ret);
	else if (*format == 'X')
		put_nbr_base(va_arg(args, unsigned int), "0123456789ABCDEF", ret);
	else if (*format == 'p')
		put_address(va_arg(args, unsigned int), "0123456789abcdef", ret);
	else if (*format == '%')
	{
		if (write(1, '%', 1))
			ret++;
		else
			ret = -1;
	}
	else
		put_per_something(format);
	return ret;
}
int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		ret;

	va_start(args, format);
	ret = 0;
	while (*format)
	{
		if (*format == '%')
			output_count(++format, args, &ret);
		if (ret < 0)
			return (-1);
		format++;
	}
	va_end;
	return (ret);
}
