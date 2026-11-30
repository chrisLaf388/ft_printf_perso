/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   display_part2.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clafenet <clafenet@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 08:34:58 by clafenet          #+#    #+#             */
/*   Updated: 2026/11/30 08:45:02 by clafenet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	display_and_count_hexa(va_list args, char c)
{
	long	arg;
	char	*hexo;

	arg = va_arg(args, unsigned int);
	hexo = get_hexa_value(arg);
	if (c == 'X')
		hexo = ft_toupper_str(hexo);
	put_str(hexo);
	return (ft_strlen(hexo));
}

int	display_and_count_int(va_list args)
{
	int		arg;
	char	*itoa;

	arg = va_arg(args, int);
	itoa = ft_itoa(arg);
	put_str(itoa);
	return (ft_strlen(itoa));
}

int	display_and_count_unint(va_list args)
{
	unsigned int	arg;
	char			*unitoa;

	arg = va_arg(args, unsigned int);
	unitoa = ft_unitoa(arg);
	put_str(unitoa);
	return (ft_strlen(unitoa));
}
