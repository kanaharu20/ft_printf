/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_3.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hkanamit <hkanamit@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/07 20:01:18 by hkanamit          #+#    #+#             */
/*   Updated: 2026/05/07 21:00:11 by hkanamit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	put_per_something(const char format, int *ret)
{
	put_char('%', ret);
	if (*ret == -1)
		return ;
	put_char(format, ret);
	if (*ret == -1)
		return ;
}
// int	main(void)
// {
// 	char			*s;
// 	int				d;
// 	int				i;
// 	unsigned int	u;
// 	char			c;
// 	unsigned int	x;
// 	unsigned int	X;
// 	char			*p;
// 	int				ret;

// 	ret = 0;
// 	i = -42;
// 	u = 2147483648;
// 	x = 2147483648;
// 	X = 2147483648;
// 	p = &c;
// 	c = 'o';
// 	s = "world";
// 	d = 42;
// 	ret = ft_printf("Hell%c %s %d %i %% %u %x %X %p\n", c, s, d, i, u, x, X,
// 			*p);
// 	printf("%d\n", ret);
// 	return (0);
// }
