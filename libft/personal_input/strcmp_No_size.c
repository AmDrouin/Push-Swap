/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strcmp_No_size.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adrouin <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/05 16:04:36 by adrouin           #+#    #+#             */
/*   Updated: 2024/12/05 16:08:16 by adrouin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft.h"

int	ft_strcmp_no_size(const char *s1, const char *s2)
{
	unsigned int	i;
	int				a;

	i = 0;
	a = 0;
	while (s1[i] != '\0' || s2[i] != '\0')
	{
		if (s1[i] != s2[i])
		{
			a = *(unsigned char *)&s1[i] - *(unsigned char *)&s2[i];
			return (a);
		}
		i++;
	}
	a = 0;
	return (a);
}
