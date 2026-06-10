/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmarino <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/27 16:37:29 by cmarino           #+#    #+#             */
/*   Updated: 2026/06/09 14:11:19 by cmarino          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*d;
	size_t	len;
	size_t	i;

	if (!s)
		return (NULL);
	len = ft_strlen(s);
	i = 0;
	d = malloc((len + 1) * sizeof(char));
	if (!d)
		return (NULL);
	while (*s)
	{
		*d = *s;
		d++;
		s++;
	}
	*d = 0;
	return (d - len);
}
