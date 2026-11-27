/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_unitoa.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clafenet <clafenet@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 08:35:47 by clafenet          #+#    #+#             */
/*   Updated: 2026/11/27 13:31:12 by clafenet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	get_unitoa_size(unsigned int n)
{
	int	count;

	count = 0;
	while (n != 0)
	{
		n = n / 10;
		count++;
	}
	return (count);
}

static void	swap_chars(char *str_nbr, int last)
{
	int		first;
	char	tamp;

	first = 0;
	while (first < last)
	{
		tamp = str_nbr[first];
		str_nbr[first] = str_nbr[last];
		str_nbr[last] = tamp;
		first++;
		last--;
	}
}

static void	get_unitoa(char *str_nbr, unsigned int n)
{
	char	c;
	int		i;
	int		mod;

	i = 0;
	c = '0';
	while (n != 0)
	{
		mod = n % 10;
		str_nbr[i++] = c + mod;
		n = n / 10;
	}
	str_nbr[i] = '\0';
	swap_chars(str_nbr, i -1);
}

char	*ft_unitoa(unsigned int n)
{
	int		is_minus;
	int		size;
	char	*str_nbr;

	if (n == 0)
		return (ft_strdup((const char *)"0"));
	if (n < 0)
	{
		is_minus = 1;
		n *= -1;
	}
	size = get_unitoa_size(n);
	str_nbr = malloc(sizeof(char) * (size + 1));
	if (!str_nbr)
		return ("");
	get_unitoa(str_nbr, n);
	return (str_nbr);
}
