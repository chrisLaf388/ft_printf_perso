/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clafenet <clafenet@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 16:16:15 by clafenet          #+#    #+#             */
/*   Updated: 2026/11/27 15:40:15 by clafenet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*---------------  To DELETE ----------------*/

#include "ft_printf.h"

// handle the following conversions: cspdiuxX%

int main()
{
	// ft_printf("lalal est la");
	// printf("lalal est la");

	// int size = ft_printf("je m'appelle : %s, %c, %s!\n", "Francois", 'T', "Titi");
	// printf("%d\n", size);

	// char *lala; // return (nil)
	// ft_printf("%p\n", lala);
	// char *lal = malloc(4);
	// printf("printf_value : %p\n", lal);
	// printf("\n");
	// ft_printf("ft_printf : %p\n", lal);

	// int a = 132;
	// int size = printf("printf : %d\n", a);
	// printf("size : %d\n\n", size);
	// int fsize = ft_printf("ft_printf : %d\n", a);
	// printf("fsize : %d\n", fsize);

	// %i TODO check if  %i should handle it hexa and octale
	// So 033 would be 27 with %i but 33 with %d.
	// int size = printf("%i\n", 033);
	// printf("printf : %i\n", 0x033);
	// int size = ft_printf("%u\n", -33, 10, 193);
	// printf("%u\n", -33, 10, 193);
	// printf("printf : %u\n", 33);

	// printf("%x\n", 6540161203);
	// ft_printf("%x\n", 6540161203);

	// int fsize = ft_printf("ft_printf : %d\n", a);
	// printf("fsize : %d\n", fsize);

}

// J ai n importe quel donnee en variable et je veux du hexa => comment faire ?
	// printf("lalal du %X\n", "test");
	// printf("lalal du %x\n", 1050.50);

// // handle the following conversions: cspdiuxX%
// int main()
// {
// 	ft_printf("hello les gens\n");

// 	ft_printf("Afficher un caractere : %c\n", '4');
// 	ft_printf("hello les gens : %s\n", "lala et titi");

// 	// argument pointer must be print in hexa decimal format
// 	int a = 4;
// 	int *p = &a;
// 	ft_printf("Afficher un pointeur : %p\n", p);

// 	// // decimal en base 10 (float ?)
// 	ft_printf("C'est un nombre : %d\n", 42);
// 	ft_printf("C'est un nombre : %d\n", -42);

// 	// // %i integer en base 10
// 	ft_printf("C'est un nombre : %i\n", -42);
// 	ft_printf("C'est un nombre : %i\n", 42);

// 	// // %u unsigned decimal en base 10
// 	ft_printf("C'est un nombre : %i\n", 42.10);

// 	// x

// 	// X
// }


	// ft_printf("C'est deux nombres : %d - %d\n", 42, 421);
	// // %i integer en base 10
	// ft_printf("C'est un nombre : %i\n", -42);
	// ft_printf("C'est un nombre : %i\n", 42);
	// // %u unsigned decimal en base 10
	// ft_printf("C'est un nombre : %i\n", 42.10);
	// // %x number in hexa (base 16) lower format
