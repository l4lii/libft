/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmarino <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/28 16:15:27 by cmarino           #+#    #+#             */
/*   Updated: 2026/06/09 15:22:11 by cmarino          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*joined;
	size_t	len1;
	size_t	len2;
	size_t	i;
	size_t	d;

	i = 0;
	d = 0;
	len1 = ft_strlen(s1);
	len2 = ft_strlen(s2);
	joined = malloc((len1 + len2 + 1) * sizeof(char));
	if (!joined)
		return (NULL);
	while (s1[i])
		joined[d++] = s1[i++];
	i = 0;
	while (s2[i])
	{
		joined[d] = s2[i];
		d++;
		i++;
	}
	joined[d] = '\0';
	return (joined);
}
/*
int	main(void)
{
	char	*s1;
	char	*s2;

	s1 = "go roxy go";
	s2 = " u can do it girl!";
	printf("%s", ft_strjoin(s1, s2));
}
*/
