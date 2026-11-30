/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   display_part1.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clafenet <clafenet@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 08:34:54 by clafenet          #+#    #+#             */
/*   Updated: 2026/11/30 09:42:15 by clafenet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	display_chars(char *str)
{
	put_str(str);
	return (ft_strlen(str));
	
}

int	display_and_count_string(va_list args)
{
	char	*arg;

	arg = va_arg(args, char *);
	if (!arg)
		return (display_chars("(null)"));
	put_str(arg);
	return (ft_strlen(arg));
}

int	display_and_count_carac(va_list args)
{
	int	arg;

	arg = va_arg(args, int);
	write(1, &arg, 1);
	return (1);
}

int	display_and_count_pointer(va_list args)
{
	long	arg;
	char	*dest;
	char	*hex;
	int		size;

	arg = va_arg(args, long);
	if (arg == 0)
		return display_chars("(nil)");
	hex = get_hexa_value(arg);
	size = ft_strlen(hex);
	dest = malloc((size + 3) * sizeof(char));
	if (!dest)
		return (0);
	dest[0] = '0';
	dest[1] = 'x';
	dest[2] = '\0';
	ft_strlcat(dest, hex, size + 3);
	put_str(dest);
	return (ft_strlen(dest));
}
