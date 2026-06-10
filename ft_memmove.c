/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmarino <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/21 14:20:23 by cmarino           #+#    #+#             */
/*   Updated: 2026/06/08 15:17:22 by cmarino          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*d;
	unsigned char	*s;

	d = (unsigned char *)dest;
	s = (unsigned char *)src;
	if (d < s)
	{
		while (n--)
			*d++ = *s++;
	}
	else
	{
		d += n;
		s += n;
		while (n--)
			*--d = *--s;
	}
	return (dest);
}

/*int	main(void)
{
	char	*s1 = "culotette";
	char	*s2;
	char	*culo;
	char	*tette;

	s2 = malloc(sizeof(char) * 7);
	culo = memmove(s2, s1, 5);
	printf("\nmemmove: %s\n", culo);
	tette = ft_memmove(s2, s1, 5);
	printf("\nft_memmove: %s\n", tette);
	free(s2);
}*/
