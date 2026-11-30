/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   display_part2.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clafenet <christophe.lafenetre@learner.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 08:34:58 by clafenet          #+#    #+#             */
/*   Updated: 2026/11/30 21:00:56 by clafenet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	display_and_count_hexa(unsigned int arg, char c)
{
	char	*hexo;
	int		size;

	size = get_hexa_size(arg);
	hexo = get_hexa_value(arg, size);
	if (c == 'X')
		hexo = ft_toupper_str(hexo);
	size = display_chars(hexo);
	free(hexo);
	return (size);
}

int	display_and_count_int(int arg)
{
	int		size;
	char	*itoa;

	itoa = ft_itoa(arg);
	size = display_chars(itoa);
	free(itoa);
	return (size);
}

int	display_and_count_unint(unsigned int arg)
{
	int		size;
	char	*unitoa;

	unitoa = ft_unitoa(arg);
	if (!unitoa)
		return (0);
	size = display_chars(unitoa);
	free(unitoa);
	return (size);
}
