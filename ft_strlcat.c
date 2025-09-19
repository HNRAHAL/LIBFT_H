/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrahal <hrahal@student.42abudhabi.ae>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 16:14:48 by hrahal            #+#    #+#             */
/*   Updated: 2025/08/11 21:09:02 by hrahal           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	size_t	i;
	size_t	s_len;
	size_t	d_len;
	size_t	total_len;

	if (!dstsize)
		return (ft_strlen(src));
	s_len = ft_strlen(src);
	d_len = ft_strlen(dst);
	total_len = s_len + d_len;
	if (dstsize <= d_len)
		return (dstsize + s_len);
	if (dstsize > 0)
	{
		i = 0;
		while (src[i] && i < dstsize - d_len - 1)
		{
			dst[i + d_len] = src[i];
			i++;
		}
		dst[i + d_len] = '\0';
	}
	return (total_len);
}
