/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clafenet <clafenet@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 16:34:06 by clafenet          #+#    #+#             */
/*   Updated: 2026/11/26 12:04:48 by clafenet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void *get_args()
{
	
}

void what_printf()
{
	
}

ft_printf.c:37:24: warning: ‘va_start’ macro used with additional arguments other than identifier of the last named argument [-Wvarargs]
   37 |         va_start(args, 4);
      |                        ^
ft_printf.c:44:30: error: expected specifier-qualifier-list before ‘j’
   44 |                 va_arg(args, j);


int	ft_printf(const char *words, ...)
{
	int		i;
	int		count;
	va_list	args;

	// 1. Compter le nombre d argument qui ont des %s
		

	// va_start, va_arg, va_copy, va_end
	// get_args
	va_start(args, 4);
	// va_list args;
	
	int j = 0;

	while (j < 3)
	{
		va_arg(args, j);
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

