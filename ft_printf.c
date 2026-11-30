/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clafenet <clafenet@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 16:34:06 by clafenet          #+#    #+#             */
/*   Updated: 2026/11/30 09:40:23 by clafenet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	display_and_count_args(char *str, va_list args)
{
	if (*str == 's')
		return (display_and_count_string(args));
	else if (*str == 'c')
		return (display_and_count_carac(args));
	else if (*str == 'p')
		return (display_and_count_pointer(args));
	else if (*str == 'd' || *str == 'i')
		return (display_and_count_int(args));
	else if (*str == 'u')
		return (display_and_count_unint(args));
	else if (*str == 'x' || *str == 'X')
		return (display_and_count_hexa(args, *str));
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
// 	char *s2 = "Mussum Ipsum, cacilds vidis litro abertis. Posuere libero varius. Nullam a nisl ut ante blandit hendrerit. Aenean sit amet nisi. Atirei o pau no gatis, per gatis num morreus.";

// 	// print("%s", "");
// 	// TEST(1, print("%s", ""));
// 	// TEST(2, print(" %s", ""));
// 	// TEST(3, print("%s ", ""));
// 	// TEST(4, print(" %s ", ""));
// 	// TEST(5, print(" %s ", "-"));
// 	// TEST(6, print(" %s %s ", "", "-"));
// 	// TEST(7, print(" %s %s ", " - ", ""));
// 	// TEST(8, print(" %s %s %s %s %s", " - ", "", "4", "", s2));
// 	// TEST(9, print(" %s %s %s %s %s ", " - ", "", "4", "", "2 "));
// 	// TEST(10, print(" NULL %s NULL ", NULL));
	
// 	// printf(" NULL %s NULL ", NULL);
// 	ft_printf(" NULL %s NULL ", NULL);
// }