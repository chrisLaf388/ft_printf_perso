/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clafenet <christophe.lafenetre@learner.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 09:46:29 by clafenet          #+#    #+#             */
/*   Updated: 2026/11/30 20:46:37 by clafenet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdio.h>
# include <unistd.h>
# include <stdarg.h>
# include <stdlib.h>
# include <stdint.h>
# include <limits.h>

int		ft_printf(const char *words, ...);
size_t	ft_strlen(char *str);
void	*ft_memset(void *s, int c, size_t n);
void	ft_bzero(void *s, size_t n);
void	*ft_calloc(size_t n, size_t size);
size_t	ft_strlcat(char *dst, const char *src, size_t dsize);
size_t	ft_strlcpy(char *dst, const char *src, size_t dsize);
char	*ft_strdup(const char *s);
char	*ft_itoa(int n);
char	*ft_unitoa(unsigned int n);
int		ft_toupper(int c);
char	*ft_toupper_str(char *str);
int		is_format(char c);
int		is_vars(char *str);
int		count_vars(char *str);
char	get_hexa_size(unsigned long adr);
char	*get_hexa_value(unsigned long adr, int size);
void	put_str(char *str);
int		display_and_count_string(char* arg);
int		display_and_count_carac(int arg);
int		display_and_count_pointer(unsigned long arg);
int		display_and_count_hexa(unsigned int arg, char c);
int		display_and_count_int(int arg);
int		display_and_count_unint(unsigned int arg);
int		display_chars(char *str);


#endif
