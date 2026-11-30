/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   display_part1.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clafenet <christophe.lafenetre@learner.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 08:34:54 by clafenet          #+#    #+#             */
/*   Updated: 2026/11/30 20:42:05 by clafenet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	display_chars(char *str)
{
	put_str(str);
	return (ft_strlen(str));

}

int	display_and_count_string(char* arg)
{
	if (!arg || arg == NULL)
		return (display_chars("(null)"));
	return (display_chars(arg));
}

int	display_and_count_carac(int arg)
{
	write(1, &arg, 1);
	return (1);
}

int	display_and_count_pointer(unsigned long arg)
{
	char	*hex;
	int		size;

	if (arg == 0)
		return (display_chars("(nil)"));
	size = get_hexa_size(arg);
	hex = get_hexa_value(arg, size);
	if (!hex)
	{
		free(hex);
		return (0);
	}
	write(1, "0", 1);
	write(1, "x", 1);
	size = display_chars(hex);
	free(hex);
	return (size + 2);
}
