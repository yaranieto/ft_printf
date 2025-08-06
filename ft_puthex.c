/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ynieto-s <ynieto-s@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/06 14:17:32 by ynieto-s          #+#    #+#             */
/*   Updated: 2025/05/07 14:20:38 by ynieto-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(size_t n, char c)
{
	int	i;

	i = 0;
	if (c == 'X')
	{
		if (n >= 16)
			i += ft_puthex(n / 16, c);
		i += ft_putchar("0123456789ABCDEF"[n % 16]);
	}
	else if (c == 'x' || c == 'p')
	{
		if (n >= 16)
			i += ft_puthex(n / 16, c);
		i += ft_putchar("0123456789abcdef"[n % 16]);
	}
	return (i);
}
