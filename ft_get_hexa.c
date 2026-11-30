/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_get_hexa.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clafenet <clafenet@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 16:14:53 by clafenet          #+#    #+#             */
/*   Updated: 2026/11/30 09:45:13 by clafenet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

char	get_hexa_size(long adr)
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

char	*get_hexa_value(long adr)
{
	char	*res;
	char	*letter;
	int		size;
	int		mod;

	size = get_hexa_size(adr);
	letter = ft_strdup("0123456789abcdef");
	res = ft_calloc(size + 1, sizeof(char));
	if (!res)
		return ("");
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
