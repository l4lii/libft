/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmarino <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/03 15:48:38 by cmarino           #+#    #+#             */
/*   Updated: 2026/06/10 14:05:35 by cmarino          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static size_t	arrnum(char const *s, char c)
{
	size_t	inword;
	size_t	counter;

	inword = 0;
	counter = 0;
	while (*s)
	{
		if (*s == c)
			inword = 0;
		else if (!inword)
		{
			counter++;
			inword = 1;
		}
		s++;
	}
	return (counter);
}

void	colcreate(char const *s, char c, char **mat)
{
	size_t		dim;
	const char	*start;
	size_t		count;

	count = 0;
	while (*s)
	{
		while (*s == c && *s != '\0')
			s++;
		if(*s == '\0')
			break ;
		start = s;
		while (*s != c && *s != '\0')
			s++;
		dim = s - start;
		mat[count] = (char *)malloc((dim + 1) * sizeof(char));
		if(mat[count] == NULL)
			return ;
		ft_strlcpy(mat[count], start, dim + 1);
		count++;
	}
}

char	**ft_split(char const *s, char c)
{
	char	**split;
	size_t	row;

	if(s == NULL)
		return (NULL);
	row = arrnum(s, c);
	split = (char **)malloc((row + 1) * sizeof(char *));
	if (split == NULL)
		return (NULL);
	split[row] = NULL;
	colcreate(s, c, split);
	return (split);
}
