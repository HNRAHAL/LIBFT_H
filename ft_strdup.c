/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrahal <hrahal@student.42abudhabi.ae>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/09 13:35:38 by hrahal            #+#    #+#             */
/*   Updated: 2025/08/09 16:46:47 by hrahal           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s1)
{
	size_t	s1_l;
	size_t	i;
	char	*new_s1;

	s1_l = ft_strlen(s1);
	new_s1 = malloc(sizeof(char) * (s1_l + 1));
	if (!new_s1)
		return (NULL);
	i = 0;
	while (s1[i])
	{
		new_s1[i] = s1[i];
		i++;
	}
	new_s1[i] = '\0';
	return (new_s1);
}
