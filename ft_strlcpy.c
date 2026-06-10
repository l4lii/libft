/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmarino <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/25 12:08:08 by cmarino           #+#    #+#             */
/*   Updated: 2026/06/09 15:00:49 by cmarino          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	dest_len;

	i = 0;
	dest_len = 0;
	if (size <= 1)
	{
		dst[size - 1] = 0;
		return (ft_strlen(src));
	}
	while (src[i] && i < size - 1)
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = 0;
	return (ft_strlen(src));
}

/*int	main(void)
{
	char	*wow;
	char	*fuck;
	char	*you;

	you = "fanculo";
	fuck = malloc(sizeof(char) * 8);
	wow = ft_strlcpy(fuck, you, 7);
	printf("\nft_strlcpy: %s\n", wow);
	free(fuck);
}*/
