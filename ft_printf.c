/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clafenet <clafenet@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 16:34:06 by clafenet          #+#    #+#             */
/*   Updated: 2026/11/27 13:31:55 by clafenet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

// va_start, va_arg, va_copy, va_end
// get_args
// va_list args;

int is_format(char c)
{
	if (c == 'c' || c == 's' || c == 'p' || c == 'd' ||
		c == 'i' || c == 'u' || c == 'x' || c == 'X')
		return 1;
	return 0;
}

int	is_vars(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '%' && is_format(str[i + 1]))
		return (1);
	return (0);
}

int	count_vars(char *str)
{
	int count = 0;
	while (*str)
	{
		if (is_vars(str))
			count++;
		str++;
	}
	return (count);
}

void	put_str(char *str)
{
	while (*str)
	{
		write(1, str, 1);
		str++;
	}
}

// 682 => 2AA
// 2 => 2
char	get_hexa_size(long adr)
{
	int	size;

	if (adr == 0)
		return 1;
	size = 0;
	while (adr != 0)
	{
		adr /= 16;
		size++;
	}
	return size;
}

char	*get_hexa_value(long adr)
{
	char	*res;
	char	letter[] = "0123456789abcdef";
	int 	size;
	int		mod;

	size = get_hexa_size(adr);

	res = ft_calloc(size + 1, sizeof(char));
	if (!res)
		return "";
	while (size > 0)
	{
		mod = adr % 16;
		adr /= 16;
		--size;
		res[size] = letter[mod];
	}
	return (res);
}


// cspdiuxX%
int	display_and_count_args(char *str, va_list args)
{
	if (*str == 's')
	{
		char *arg = va_arg(args, char*);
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
			put_str("(nil)");
			return (0);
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
	else if (*str == ('d' || 'i'))
	{
		int arg = va_arg(args, int);
		char *itoa = ft_itoa(arg);
		put_str(itoa);
		return ft_strlen(itoa);
	}
	else if (*str == 'u')
	{
		unsigned int arg = va_arg(args, unsigned int);
		printf("hello\n\n");
		char *itoa = ft_unitoa(arg);
		put_str(itoa);
		return ft_strlen(itoa);
	}

	// Attention : si % est suivi de \0
		// juste l'afficher
}

int	ft_printf(const char *words, ...)
{
	int		i;
	int		count;
	char	*tamp;
	va_list	args;

	// 1. Compter le nombre d argument qui ont des %s
	int args_count = count_vars((char *)words);
	int words_len = ft_strlen((char *)words);

	if (words_len == 0)
		return (0);

	if (args_count == 0)
	{
		put_str((char *)words);
		return words_len;
	}

	//initialise args
	va_start(args, words);
	count = 0;
	i = 0;
	while (words[i])
	{
		if (is_vars((char *)&words[i]))
		{
			// prendre l argument et l afficher selon le type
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
