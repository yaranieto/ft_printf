/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ynieto-s <ynieto-s@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/06 13:56:22 by ynieto-s          #+#    #+#             */
/*   Updated: 2025/05/07 14:21:04 by ynieto-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int n)
{
	unsigned int	nbr;
	int				i;

	i = 0;
	if (n < 0)
	{
		i = ft_putchar('-');
		nbr = n * -1;
	}
	else
		nbr = n;
	if (nbr >= 10)
	{
		i += ft_putnbr(nbr / 10);
	}
	i += ft_putchar(nbr % 10 + '0');
	return (i);
}
