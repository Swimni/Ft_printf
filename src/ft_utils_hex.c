/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nguinot- <nguinot-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/06 17:49:41 by nguinot-          #+#    #+#             */
/*   Updated: 2025/05/07 11:29:02 by nguinot-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_put_pointer_hex(uintptr_t ptr)
{
	char	*base;
	int		count;

	base = "0123456789abcdef";
	count = 0;
	if (ptr >= 16)
		count += ft_put_pointer_hex(ptr / 16);
	count += ft_putchar(base[ptr % 16]);
	return (count);
}

int	ft_put_hex(unsigned int num, char format)
{
	char			*base;
	int				count;

	count = 0;
	if (format == 'x')
		base = "0123456789abcdef";
	else if (format == 'X')
		base = "0123456789ABCDEF";
	else
		return (0);
	if (num >= 16)
		count += ft_put_hex(num / 16, format);
	count += ft_putchar(base[num % 16]);
	return (count);
}

int	ft_put_pointer(void *ptr)
{
	int	count;

	count = 0;
	if (!ptr)
		return (write(1, "(nil)", 5));
	count += write(1, "0x", 2);
	count += ft_put_pointer_hex((uintptr_t)ptr);
	return (count);
}
