/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_get_hexa.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clafenet <christophe.lafenetre@learner.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 16:14:53 by clafenet          #+#    #+#             */
/*   Updated: 2026/11/30 20:44:01 by clafenet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

char	get_hexa_size(unsigned long adr)
{
	int	size;

	if (adr == 0)
		return (1);
	size = 0;
	while (adr != 0)
	{
		adr /= 16;
		size++;
	}
	return (size);
}

char	*get_hexa_value(unsigned long adr, int size)
{
	char	*res;
	char	*letter;
	int		mod;

	letter = ft_strdup("0123456789abcdef");
	res = ft_calloc(size + 1, sizeof(char));
	if (!res)
	{
		free(letter);
		return (NULL);
	}
	while (size > 0)
	{
		mod = adr % 16;
		adr /= 16;
		--size;
		res[size] = letter[mod];
	}
	free(letter);
	return (res);
}
