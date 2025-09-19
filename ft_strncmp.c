/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrahal <hrahal@student.42abudhabi.ae>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 16:14:56 by hrahal            #+#    #+#             */
/*   Updated: 2025/08/11 14:10:40 by hrahal           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t				i;
	unsigned const char	*n_s1;
	unsigned const char	*n_s2;

	n_s1 = (unsigned const char *)s1;
	n_s2 = (unsigned const char *)s2;
	i = 0;
	while (i < n)
	{
		if ((n_s1[i] != n_s2[i]) || (n_s1[i] == '\0'))
			return (n_s1[i] - n_s2[i]);
		i++;
	}
	return (0);
}
