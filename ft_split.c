/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: justine.lombart <justine.lombart@leader    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 00:28:03 by justine.lom       #+#    #+#             */
/*   Updated: 2026/11/20 18:50:33 by justine.lom      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_count(char const *s, char c)
{
	int	i;
	int	nb;

	i = 0;
	nb = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		if (s[i])
			nb++;
		while (s[i] != c && s[i])
			i++;
	}
	return (nb);
}

char	*putstr(int i, char const *src, char c)
{
	int		end;
	char	*str;
	int		start;

	start = i;
	while (src[i] && src[i] != c)
		i++;
	end = i;
	str = malloc(sizeof(char) * ((end - start) + 1));
	if (!str)
		return (NULL);
	i = 0;
	while (i < (end - start))
	{
		str[i] = src[start + i];
		i++;
	}
	str[i] = '\0';
	return (str);
}

void	freeall(char **tab, int index)
{
	while (index > 0)
		free(tab[--index]);
	free(tab);
}

char	**add_word(char **final, int index, char *word)
{
	if (!word)
	{
		freeall(final, index);
		return (NULL);
	}
	final[index] = word;
	return (final);
}

char	**ft_split(char const *s, char c)
{
	char	**final;
	int		i;
	int		index;

	if (!s)
		return (NULL);
	final = malloc(sizeof(char *) * (ft_count(s, c) + 1));
	if (!final)
		return (NULL);
	index = 0;
	i = 0;
	while (final && s[i])
	{
		while (s[i] == c)
			i++;
		if (s[i])
		{
			final = add_word(final, index++, putstr(i, s, c));
			while (s[i] && s[i] != c)
				i++;
		}
	}
	if (final)
		final[index] = NULL;
	return (final);
}
