/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmarino <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/30 16:04:36 by cmarino           #+#    #+#             */
/*   Updated: 2026/06/09 18:14:09 by cmarino          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	is_set(char c, char *set)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (c == set[i])
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*trimmed;
	int	start;
	int	end;
	int	i;

	i = 0;
	start = 0;
	end = ft_strlen(s1);
	while (is_set(s1[start], (char *)set))
		start++;
	if (start == end)
		return (ft_strdup(""));
	while (is_set(s1[end - 1], (char *)set))
		end--;
	return (ft_substr(s1, start, end - start));
}
