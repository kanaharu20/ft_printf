/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hkanamit <hkanamit@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/03 10:53:22 by hkanamit          #+#    #+#             */
/*   Updated: 2026/05/05 19:42:05 by hkanamit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	put_char(char c, int *ret)
{
	if (write(1, &c, 1))
		*ret += 1;
	else
		*ret = -1;
}
void	putstr(char *s, int *ret)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if (write(1, &s[i], 1))
			*ret += 1;
		else
		{
			*ret = -1;
			return ;
		}
		i++;
	}
}
void	put_nbr_2(int nbr, int *ret)
{
	if (nbr == -2147483648)
	{
		if (write(1, "-2147483648", 11))
		{
			*ret = 11;
			return ;
		}
		else
		{
			*ret = -1;
			return ;
		}
	}
}
void	put_nbr3(int nbr, int *ret)
{
	char	c;

	c = nbr % 10 + '0';
	if (write(1, &c, 1))
		*ret += 1;
	else
	{
		*ret = -1;
		return ;
	}
}
void	put_nbr(int nbr, int *ret)
{
	if (nbr == -2147483648)
	{
		put_nbr_2(nbr, ret);
		return ;
	}
	if (nbr < 0)
	{
		if (write(1, "-", 1))
			*ret += 1;
		else
		{
			*ret = -1;
			return ;
		}
		nbr = -nbr;
	}
	if (nbr >= 10)
		put_nbr(nbr / 10, ret);
	put_nbr3(nbr, ret);
	if (*ret == -1)
		return ;
}
void	put_unsigned_nbr_base(unsigned int nbr, char *base, int *ret)
{
	unsigned int	letter;

	if (nbr < 0)
	{
		*ret = -1;
		return ;
	}
	letter = 0;
	while (base[letter])
		letter++;
	if (nbr >= letter)
		put_unsigned_nbr_base(nbr / letter, base, ret);
	put_char(base[nbr % letter], ret);
	if (*ret == -1)
		return ;
}
void	put_address(unsigned long long nbr, char *base, int *ret)
{
	int	letter;

	letter = 0;
	while (base[letter])
		letter++;
	if (write(1, "0x", 2))
		*ret += 2;
	else
	{
		*ret = -1;
		return ;
	}
	while (nbr > 0)
	{
		put_char(base[nbr % letter], ret);
		if (*ret == -1)
			return ;
		nbr /= letter;
	}
}
void	put_per_something(const char format, int *ret)
{
	put_char('%', ret);
	if (*ret == -1)
		return ;
	put_char(format, ret);
	if (*ret == -1)
		return ;
}

void	output_count(const char format, va_list args, int *ret)
{
	if (format == 'c')
		put_char((char)va_arg(args, int), ret);
	else if (format == 's')
		putstr(va_arg(args, char *), ret);
	else if (format == 'd' || format == 'i')
		put_nbr(va_arg(args, int), ret);
	else if (format == 'u')
		put_unsigned_nbr_base(va_arg(args, unsigned int), "0123456789", ret);
	else if (format == 'x')
		put_unsigned_nbr_base(va_arg(args, unsigned int), "0123456789abcdef",
			ret);
	else if (format == 'X')
		put_unsigned_nbr_base(va_arg(args, unsigned int), "0123456789ABCDEF",
			ret);
	else if (format == 'p')
		put_address((unsigned long long)va_arg(args, void *),
			"0123456789abcdef", ret);
	else if (format == '%')
		put_char('%', ret);
	else
		put_per_something(format, ret);
}
int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		ret;
	int		i;

	i = 0;
	va_start(args, format);
	ret = 0;
	while (format[i])
	{
		if (format[i] == '%')
			output_count(format[++i], args, &ret);
		else
			put_char(format[i], &ret);
		if (ret < 0)
			return (-1);
		i++;
	}
	va_end(args);
	return (ret);
}
int	main(void)
{
	char			*s;
	int				d;
	int				i;
	unsigned int	u;
	char			c;
	unsigned int	x;
	unsigned int	X;
	char			*p;
	int				ret;

	ret = 0;
	i = -42;
	u = 2147483648;
	x = 2147483648;
	X = 2147483648;
	p = &c;
	c = 'o';
	s = "world";
	d = 42;
	ret = ft_printf("Hell%c %s %d %i %% %u %x %X %p", c, s, d, i, u, x, X, *p);
	printf("%d\n", ret);
	return (0);
}
