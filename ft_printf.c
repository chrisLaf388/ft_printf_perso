/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clafenet <christophe.lafenetre@learner.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 16:34:06 by clafenet          #+#    #+#             */
/*   Updated: 2026/11/26 19:17:12 by clafenet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void *get_args()
{

}

void what_printf()
{

}

// ft_printf.c:37:24: warning: ‘va_start’ macro used with additional arguments other than identifier of the last named argument [-Wvarargs]
//    37 |         va_start(args, 4);
//       |                        ^
// ft_printf.c:44:30: error: expected specifier-qualifier-list before ‘j’
//    44 |                 va_arg(args, j);

int is_format(char c)
{
	if (c == 'c' || c == 's' || c == 'p' || c == 'd' ||
		c == 'i' || c == 'u' || c == 'x' || c == 'X' ||)
		return 1;
	return 0;
}
static int	count_vars(char *str)
{
	int count = 0;
	while (*str)
	{
		if (str[i] == '%' && is_format(str[i + 1]))
			count++;
		str++;
	}
	return (count);
}

int	ft_printf(const char *words, ...)
{
	int		i;
	int		count;
	char	*tamp;
	va_list	args;

	// 1. Compter le nombre d argument qui ont des %s
	int args_count = count_vars(words);
	int words_len = ft_strlen(words);

	if (words_len == 0)
		return (0);

	if (args_count == 0)
	{
		str_len(words)
		display_str(words);
		return ;
	}
	// "la vie est %s, mais il a %d"

	int i = 0;
	while (str[i])
	{
		if (str[i] == '%' && str[i + 1] == 'cspdiuxX%')
			// prendre l argument et l afficher selon le type
		else
			write(1, &str[i], 1);
	}


	// va_start, va_arg, va_copy, va_end
	// get_args
	va_start(args, words);
	// va_list args;


	int j = 0;

	while (j < 4)
	{
		tamp = va_arg(args, char*);
		j++;
	}


	va_end(args);



	// if (!words)
	// 	return 0;


	// i = 0;
	// count = 0;
	// // read char *
	// while (words[i])
	// {

	// 	count++;
	// 	i++;
	// }

	// return the size of words displaying
}
