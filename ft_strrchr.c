/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmarino <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/26 15:04:56 by cmarino           #+#    #+#             */
/*   Updated: 2026/06/09 12:00:21 by cmarino          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	s_len;
	size_t	i;
	char	target;

	s_len = ft_strlen(s);
	target = (char)c;
	if (target == '\0')
	{
		i = s_len;
		return ((char *)&s[i]);
	}
	if (s_len == 0)
		return (NULL);
	i = s_len - 1;
	while (1)
	{
		if (s[i] == target)
			return ((char *)&s[i]);
		if (i == 0)
			break ;
		i--;
	}
	return (NULL);
}
