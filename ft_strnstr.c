/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmarino <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/27 10:52:26 by cmarino           #+#    #+#             */
/*   Updated: 2026/05/27 13:51:02 by cmarino          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	d;

	i = 0;
	if (!big)
		return (NULL);
	if (!little[0])
		return ((char *)big);
	if (len == 0)
		return (NULL);
	while (big[i] && i < len)
	{
		d = 0;
		while ((d + i) < len && big[d + i] == little[d])
		{	
			if (little[d + 1] == '\0')
				return ((char *)&big[i]);
			d++;
		}
		if (little[d] == '\0')
			return ((char *)&big[i]);
		i++;
	}
	return (NULL);
}
/*
int	main(void)
{
#include <stdio.h>

	char	*big;
	char	*small;
	size_t	len;

	big = "nonaaaa";
	small = "spirulo";
	len = 2;
	char *cazzo = ft_strnstr(big, small, len);
	printf("%s\n", cazzo);
}*/
