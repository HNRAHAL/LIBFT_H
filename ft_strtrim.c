/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hrahal <hrahal@student.42abudhabi.ae>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/28 13:36:40 by hrahal            #+#    #+#             */
/*   Updated: 2025/08/08 21:19:49 by hrahal           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*new_str;
	int		start;
	int		end;
	int		i;
	int		j;

	if (!s1 || !set)
		return (NULL);
	start = 0;
	end = ft_strlen(s1);
	i = end - 1;
	while (s1[start] && ft_strchr(set, s1[start]))
		start++;
	while (i >= 0 && ft_strchr(set, s1[i]))
		i--;
	if (start > i)
		return (ft_strdup(""));
	new_str = malloc(sizeof(char) * ((i - start) + 2));
	if (!new_str)
		return (NULL);
	j = 0;
	while (start <= i)
		new_str[j++] = s1[start++];
	new_str[j] = '\0';
	return (new_str);
}
