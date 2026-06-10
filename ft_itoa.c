/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmarino <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/02 13:56:22 by cmarino           #+#    #+#             */
/*   Updated: 2026/06/03 14:13:50 by cmarino          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	count_len(long nb)
{
	int	count;

	count = 0;
	if (nb == 0)
		return (1);
	if (nb < 0)
	{
		nb = -nb;
		count++;
	}
	while (nb)
	{
		nb = nb / 10;
		count++;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	long	nb;
	size_t	i;
	size_t	len;
	char	*number;

	nb = n;
	len = count_len(nb);
	i = len - 1;
	number = malloc((len + 1) * sizeof(char));
	if (!number)
		return (NULL);
	if (nb == 0)
		number[0] = '0';
	if (nb < 0)
		nb = -nb;
	while (nb > 0)
	{
		number[i] = (nb % 10) + '0';
		nb = nb / 10;
		i--;
	}
	if (n < 0)
		number[0] = '-';
	number[len] = '\0';
	return (number);
}
/*
int	main(void)
{
	int n = 857567227;
	printf("%s", ft_itoa(n));
}*/
