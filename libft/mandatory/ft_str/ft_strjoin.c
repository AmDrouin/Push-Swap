/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adrouin <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/12 04:47:35 by adrouin           #+#    #+#             */
/*   Updated: 2024/10/31 19:36:19 by adrouin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	int		i;
	size_t	longs;
	char	*tab;
	int		j;

	i = 0;
	j = 0;
	longs = ft_strlen(s1) + ft_strlen(s2);
	tab = malloc(sizeof(char) * (longs + 1));
	if (!tab || !s1 || !s2)
		return (NULL);
	while (s1[i] != 0)
	{
		tab[i] = s1[i];
		i++;
	}
	while (s2[j] != 0)
	{
		tab[i] = s2[j];
		i++;
		j++;
	}
	tab[longs] = 0;
	return (tab);
}
