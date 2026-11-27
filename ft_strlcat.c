/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clafenet <clafenet@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 14:51:15 by clafenet          #+#    #+#             */
/*   Updated: 2026/11/27 10:35:04 by clafenet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"


size_t	ft_strlcat(char *dst, const char *src, size_t dsize)
{
	size_t	i;
	size_t	src_size;
	size_t	dest_size;
	size_t	real_size;

	src_size = ft_strlen((char *)src);
	dest_size = ft_strlen((char *)dst);
	real_size = src_size + dest_size;
	if (dsize == 0)
		return (src_size);
	if (dsize <= dest_size)
		return (src_size + dsize);
	i = dest_size;
	while (i < (dsize - 1) && *src)
	{
		dst[i++] = *src;
		src++;
	}
	dst[i] = '\0';
	return (real_size);
}
