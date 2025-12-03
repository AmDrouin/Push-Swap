/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adrouin <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/26 00:52:53 by adrouin           #+#    #+#             */
/*   Updated: 2025/02/02 16:00:34 by adrouin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../libft.h"

void	ft_putnbr_base(unsigned long long num, char *base)
{
	size_t	base_len;

	base_len = ft_strlen(base);
	if (num >= base_len)
	{
		ft_putnbr_base((num / base_len), base);
	}
	write(1, &base[num % 16], 1);
}
