/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Checkout.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adrouin <adrouin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 00:38:00 by adrouin           #+#    #+#             */
/*   Updated: 2025/02/27 16:59:19 by adrouin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.h"

int	*checkout(char **av, int count_nb)
{
	int	*big_tab;
	int	error;

	error = 0;
	big_tab = malloc(sizeof(int) * (count_nb + 2));
	if (!big_tab)
		ft_error("Error");
	big_tab = to_duplicate(big_tab, av, &error);
	big_tab[count_nb] = '\0';
	if (error != 0)
	{
		free(big_tab);
		ft_error("Error");
	}
	if (!ft_duplicate(big_tab, count_nb))
	{
		free(big_tab);
		ft_error("Error");
	}
	return (big_tab);
}

int	to_init_big_tab(char **av)
{
	int		count_nb;
	int		i;
	int		j;
	char	**numbers;

	count_nb = 0;
	j = 0;
	i = 1;
	while (av[i])
	{
		numbers = ft_split(av[i], ' ');
		while (numbers[j])
		{
			count_nb++;
			j++;
		}
		ft_free(numbers);
		j = 0;
		i++;
	}
	return (count_nb);
}

char	*kill_zero(char *num, int sign)
{
	int	i;

	i = 0;
	if (sign != 0)
	{
		num++;
		i++;
	}
	while (num[i] == '0')
		num++;
	if (!num)
		return ("0");
	return (num);
}
