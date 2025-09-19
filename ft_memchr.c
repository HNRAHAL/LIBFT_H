/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrahal <hrahal@student.42abudhabi.ae>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/19 15:36:55 by hrahal            #+#    #+#             */
/*   Updated: 2025/08/09 16:20:21 by hrahal           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	nc;
	unsigned char	*ns;

	nc = (unsigned char)c;
	ns = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		if (nc == ns[i])
			return ((void *)&ns[i]);
		i++;
	}
	return (NULL);
}
