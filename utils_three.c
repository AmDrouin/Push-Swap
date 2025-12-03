/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_three.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adrouin <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/06 13:26:20 by adrouin           #+#    #+#             */
/*   Updated: 2025/01/19 20:36:29 by adrouin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "utils.h"
#include "parcing.h"
#include "push_swap.h"

void	ft_error(char *error)
{
	ft_putendl_fd(error, 2);
	exit(EXIT_FAILURE);
}

char	*ft_set_to_kill(char *num)
{
	int	sign;

	sign = 0;
	if (num[0] == '-' || num[0] == '+')
		sign++;
	if (num[0 + sign] == '0')
		num = kill_zero(num, sign);
	return (num);
}
