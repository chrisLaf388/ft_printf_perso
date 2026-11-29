/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clafenet <christophe.lafenetre@learner.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 16:34:06 by clafenet          #+#    #+#             */
/*   Updated: 2026/11/29 09:56:11 by clafenet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"


// todo handle --valgrind
int	display_and_count_args(char *str, va_list args)
{
	if (*str == 's')
		return display_and_count_string(args);
	else if (*str == 'c')
		return display_and_count_carac(args);
	else if (*str == 'p')
		return display_and_count_pointer(args);
	else if (*str == 'd' || *str ==  'i')
		return display_and_count_int(args);
	else if (*str == 'u')
		return display_and_count_unint(args);
	else if (*str == 'x' || *str == 'X')
		return display_and_count_hexa(args, *str);
	else if (*str == '%' || *str == '\0')
	{
		write(1, "%",1);
		return (1);
	}
	return 0;
}

int	ft_printf(const char *words, ...)
{
	int		i;
	int		count;
	va_list	args;

	va_start(args, words);
	count = 0;
	i = 0;
	while (words[i])
	{
		if (is_vars((char *)&words[i]))
		{
			i++;
			count += display_and_count_args((char *)&words[i], args);
			i++;
		}
		else{
			write(1, &words[i], 1);
			count ++;
			i++;
		}
	}
	va_end(args);
	return (count);
}
