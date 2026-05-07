/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hkanamit <hkanamit@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/03 11:07:02 by hkanamit          #+#    #+#             */
/*   Updated: 2026/05/07 21:03:18 by hkanamit         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdio.h> //comment out
# include <stdlib.h>
# include <unistd.h>

void	put_char(char c, int *ret);
void	putstr(char *s, int *ret);
void	put_nbr_2(int nbr, int *ret);
void	put_nbr3(int nbr, int *ret);
void	put_nbr(int nbr, int *ret);
void	put_unsigned_nbr_base(unsigned int nbr, char *base, int *ret);
void	put_address(unsigned long long nbr, char *base, int *ret, int flag);
void	put_per_something(const char format, int *ret);
void	output_count(const char format, va_list args, int *ret);
int		ft_printf(const char *format, ...);
void	put_address_2(int *ret);

#endif
