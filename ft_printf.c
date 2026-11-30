/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clafenet <christophe.lafenetre@learner.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 16:34:06 by clafenet          #+#    #+#             */
/*   Updated: 2026/11/30 21:08:49 by clafenet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	display_and_count_args(char *str, va_list args)
{
	if (*str == 's')
		return (display_and_count_string(va_arg(args, char *)));
	else if (*str == 'c')
		return (display_and_count_carac(va_arg(args, int)));
	else if (*str == 'p')
		return (display_and_count_pointer(va_arg(args, unsigned long)));
	else if (*str == 'd' || *str == 'i')
		return (display_and_count_int(va_arg(args, int)));
	else if (*str == 'u')
		return (display_and_count_unint(va_arg(args, unsigned int)));
	else if (*str == 'x' || *str == 'X')
		return (display_and_count_hexa(va_arg(args, unsigned long), *str));
	else if (*str == '%' || *str == '\0')
	{
		write(1, "%", 1);
		return (1);
	}
	return (0);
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
		else
		{
			write(1, &words[i], 1);
			count ++;
			i++;
		}
	}
	va_end(args);
	return (count);
}


// TODO DELETE IT
// int main()
// {
// 	// TEST(6, print(" %p %p ", LONG_MIN, LONG_MAX));
// 	// TEST(8, print(" %p %p ", ULONG_MAX, -ULONG_MAX));

// 	// TEST(5, print(" %p ", 17));

// 	int size = printf("%u\n", 0);
// 	size = ft_printf("%u\n", 0);
// 	printf("%d\n", size);
// }
