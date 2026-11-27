/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clafenet <clafenet@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 16:34:06 by clafenet          #+#    #+#             */
/*   Updated: 2026/11/27 16:28:16 by clafenet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"


int	display_and_count_args(char *str, va_list args)
{
	if (*str == 's')
	{
		char *arg = va_arg(args, char*);
		if (!arg)
		{
			char *null_str = ft_strdup("(null)");
			put_str(null_str);
			return ft_strlen(null_str);
		}
		put_str(arg);
		return ft_strlen(arg);
	} 
	else if (*str == 'c')
	{
		int arg = va_arg(args, int);
		write(1, &arg, 1);
		return 1;
	}
	else if (*str == 'p')
	{
		long arg = va_arg(args, long);
		if (arg == 0)
		{
			char *nill_str = ft_strdup("(nil)");
			put_str(nill_str);
			return ft_strlen(nill_str);
		}
		char *hex = get_hexa_value(arg);
		int size = ft_strlen(hex);
		char *dest = malloc((size + 3) * sizeof(char));
		if (!dest)
			return (0);
		dest[0] = '0';
		dest[1] = 'x';
		dest[2] = '\0';
		ft_strlcat(dest, hex, size + 3);
		put_str(dest);
		return ft_strlen(dest);
	}
	else if (*str == 'd' || *str ==  'i')
	{
		int arg = va_arg(args, int);
		char *itoa = ft_itoa(arg);
		put_str(itoa);
		return ft_strlen(itoa);
	}
	else if (*str == 'u')
	{
		unsigned int arg = va_arg(args, unsigned int);
		char *unitoa = ft_unitoa(arg);
		put_str(unitoa);
		return ft_strlen(unitoa);
	}
	else if (*str == 'x' || *str == 'X')
	{
		long arg = va_arg(args, unsigned int);
		char *hexo = get_hexa_value(arg);
		if (*str == 'X')
			hexo = ft_toupper_str(hexo);
		put_str(hexo);
		return ft_strlen(hexo);
	}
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
