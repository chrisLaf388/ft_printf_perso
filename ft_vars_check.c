/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vars_check.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clafenet <clafenet@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 16:10:34 by clafenet          #+#    #+#             */
/*   Updated: 2026/11/30 08:51:10 by clafenet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	is_format(char c)
{
	if (c == 'c' || c == 's' || c == 'p' || c == 'd'
		|| c == 'i' || c == 'u' || c == 'x' || c == 'X'
		|| c == '%')
		return (1);
	return (0);
}

int	is_vars(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '%' && is_format(str[i + 1]))
		return (1);
	return (0);
}

int	count_vars(char *str)
{
	int	count;

	count = 0;
	while (*str)
	{
		if (is_vars(str))
			count++;
		str++;
	}
	return (count);
}
