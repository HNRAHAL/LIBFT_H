/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrahal <hrahal@student.42abudhabi.ae>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 10:32:37 by hrahal            #+#    #+#             */
/*   Updated: 2025/08/08 21:18:46 by hrahal           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *b, int c, size_t len)
{
	unsigned char	nc;
	unsigned char	*str;
	size_t			i;

	nc = (unsigned char)c;
	str = (unsigned char *)b;
	i = 0;
	while (i < len)
	{
		*str++ = nc;
		i++;
	}
	return (b);
}
