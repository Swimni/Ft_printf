/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nguinot- <nguinot-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/06 15:40:18 by nguinot-          #+#    #+#             */
/*   Updated: 2025/05/23 13:33:40 by nguinot-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_format(va_list args, char specifier)
{
	if (specifier == 'c')
		return (ft_putchar(va_arg(args, int)));
	else if (specifier == 's')
		return (ft_putstr(va_arg(args, char *)));
	else if (specifier == 'd' || specifier == 'i')
		return (ft_putnbr(va_arg(args, int)));
	else if (specifier == 'u')
		return (ft_put_unsigned(va_arg(args, unsigned int)));
	else if (specifier == 'x')
		return (ft_put_hex(va_arg(args, unsigned int), 'x'));
	else if (specifier == 'X')
		return (ft_put_hex(va_arg(args, unsigned int), 'X'));
	else if (specifier == 'p')
		return (ft_put_pointer(va_arg(args, void *)));
	else if (specifier == '%')
		return (ft_putchar('%'));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		i;
	int		printed;

	if (!format)
		return (-1);
	i = 0;
	printed = 0;
	va_start(args, format);
	while (format[i])
	{
		if (format[i] == '%' && format [i + 1])
		{
			printed += ft_format(args, format[i + 1]);
			i++;
		}
		else
			printed += ft_putchar(format[i]);
		i++;
	}
	va_end(args);
	return (printed);
}
/*#include <stdio.h>
#include <limits.h>
#include "ft_printf.h"

int main(void)
{
    int std_ret, ft_ret;
    char *str = "Hello";
    int number = 42;
    void *ptr = &number;

    // 1. String
    printf("\n--- Test string ---\n");
    std_ret = printf("printf:    %s\n", str);
    ft_ret = ft_printf("ft_printf: %s\n", str);
    printf("ret: std = %d, ft = %d\n", std_ret, ft_ret);

    // 2. Char
    printf("\n--- Test char ---\n");
    std_ret = printf("printf:    %c\n", 'A');
    ft_ret = ft_printf("ft_printf: %c\n", 'A');
    printf("ret: std = %d, ft = %d\n", std_ret, ft_ret);

    // 3. Integer
    printf("\n--- Test int ---\n");
    std_ret = printf("printf:    %d\n", number);
    ft_ret = ft_printf("ft_printf: %d\n", number);
    printf("ret: std = %d, ft = %d\n", std_ret, ft_ret);

    // 4. Negative int
    printf("\n--- Test negative int ---\n");
    std_ret = printf("printf:    %d\n", -123);
    ft_ret = ft_printf("ft_printf: %d\n", -123);
    printf("ret: std = %d, ft = %d\n", std_ret, ft_ret);

    // 5. Unsigned
    printf("\n--- Test unsigned ---\n");
    std_ret = printf("printf:    %u\n", 4294967295U);
    ft_ret = ft_printf("ft_printf: %u\n", 4294967295U);
    printf("ret: std = %d, ft = %d\n", std_ret, ft_ret);

    // 6. Hex lowercase
    printf("\n--- Test hex (lowercase) ---\n");
    std_ret = printf("printf:    %x\n", 255);
    ft_ret = ft_printf("ft_printf: %x\n", 255);
    printf("ret: std = %d, ft = %d\n", std_ret, ft_ret);

    // 7. Hex uppercase
    printf("\n--- Test hex (uppercase) ---\n");
    std_ret = printf("printf:    %X\n", 255);
    ft_ret = ft_printf("ft_printf: %X\n", 255);
    printf("ret: std = %d, ft = %d\n", std_ret, ft_ret);

    // 8. Pointer
    printf("\n--- Test pointer ---\n");
    std_ret = printf("printf:    %p\n", ptr);
    ft_ret = ft_printf("ft_printf: %p\n", ptr);
    printf("ret: std = %d, ft = %d\n", std_ret, ft_ret);

    // 9. Percent
    printf("\n--- Test percent ---\n");
    std_ret = printf("printf:    %%\n");
    ft_ret = ft_printf("ft_printf: %%\n");
    printf("ret: std = %d, ft = %d\n", std_ret, ft_ret);

    // 10. NULL string
    printf("\n--- Test NULL string ---\n");
    std_ret = printf("printf:    %s\n", (char *)NULL);
    ft_ret = ft_printf("ft_printf: %s\n", (char *)NULL);
    printf("ret: std = %d, ft = %d\n", std_ret, ft_ret);

    // 11. NULL format
    printf("\n--- Test NULL format (printf(0)) ---\n");
    std_ret = printf(0); // Comportement indéfini
    ft_ret = ft_printf(0); // Ton ft_printf gère ça proprement ?
    printf("ret: std = %d, ft = %d\n", std_ret, ft_ret);

    return 0;
}*/
