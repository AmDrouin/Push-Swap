/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_PS.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adrouin <adrouin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/13 20:04:04 by adrouin           #+#    #+#             */
/*   Updated: 2025/02/27 17:01:49 by adrouin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parcing.h"
#include "utils.h"

int	no_over(char *str, int i, int sign)
{
	size_t	len;

	len = ft_strlen(str) - i;
	if (len < 10)
		return (1);
	if (len > 10)
		return (0);
	if (sign == 0)
	{
		if (ft_strncmp(str + i, "2147483647", 10) == 0)
			return (1);
		if (ft_strncmp(str + i, "2147483648", 10) == 0)
			return (0);
	}
	else if (sign == 1)
	{
		if (ft_strncmp(str + i, "2147483647", 10) <= 0)
			return (1);
	}
	else if (sign == -1)
	{
		if (ft_strncmp(str + i, "2147483648", 10) <= 0)
			return (1);
	}
	return (0);
}

int	set_result(char *str, int i, int sign)
{
	int	result;

	result = 0;
	while (str[i] != '\0' && str[i] <= '9' && str[i] >= '0')
	{
		result = (result * 10) + (str[i] - 48);
		i++;
	}
	if (sign == -1)
		return (result * sign);
	return (result);
}

int	ft_atoi_ps(char *str, int *error)
{
	int	i;
	int	sign;

	i = 0;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == ' ')
		i++;
	if (str[i] == '+')
	{
		sign = 1;
		i++;
	}
	else if (str[i] == '-')
	{
		sign = -1;
		i++;
	}
	else
		sign = 0;
	while (str[i] == '0')
		i++;
	if (!str[i])
		return (0);
	if (no_over(str, i, sign) != 1)
		(*error)++;
	return (set_result(str, i, sign));
}
