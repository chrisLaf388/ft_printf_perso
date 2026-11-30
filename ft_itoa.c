/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clafenet <clafenet@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 08:35:47 by clafenet          #+#    #+#             */
/*   Updated: 2026/11/30 08:46:54 by clafenet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	get_itoa_size(int n, int is_minus)
{
	int	count;

	count = 0;
	while (n != 0)
	{
		n = n / 10;
		count++;
	}
	if (is_minus)
	{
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

static void	get_itoa(char *str_nbr, int n, int is_minus)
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
	if (is_minus)
		str_nbr[i++] = '-';
	str_nbr[i] = '\0';
	swap_chars(str_nbr, i -1);
}

char	*ft_itoa(int n)
{
	int		is_minus;
	int		size;
	char	*str_nbr;

	is_minus = 0;
	if (n == INT_MIN)
		return (ft_strdup((const char *) "-2147483648"));
	if (n == 0)
		return (ft_strdup((const char *)"0"));
	if (n < 0)
	{
		is_minus = 1;
		n *= -1;
	}
	size = get_itoa_size(n, is_minus);
	str_nbr = malloc(sizeof(char) * (size + 1));
	if (!str_nbr)
		return ("");
	get_itoa(str_nbr, n, is_minus);
	return (str_nbr);
}
