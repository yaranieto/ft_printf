/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_format_pointer.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ynieto-s <ynieto-s@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/07 16:16:53 by ynieto-s          #+#    #+#             */
/*   Updated: 2025/05/07 16:34:18 by ynieto-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_format_pointer(va_list arg)
{
	void	*ptr;

	ptr = va_arg(arg, void *);
	if (ptr == NULL)
		return (ft_putstr("(nil)"));
	else
		return (ft_putstr("0x") + ft_puthex((size_t)ptr, 'x'));
}
