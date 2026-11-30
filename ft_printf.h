/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clafenet <clafenet@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 09:46:29 by clafenet          #+#    #+#             */
/*   Updated: 2026/11/30 08:59:11 by clafenet         ###   ########.fr       */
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
char	get_hexa_size(long adr);
char	*get_hexa_value(long adr);
void	put_str(char *str);
int		display_and_count_string(va_list args);
int		display_and_count_carac(va_list args);
int		display_and_count_pointer(va_list args);
int		display_and_count_hexa(va_list args, char c);
int		display_and_count_int(va_list args);
int		display_and_count_unint(va_list args);

#endif
