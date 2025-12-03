/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adrouin <adrouin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 00:06:09 by adrouin           #+#    #+#             */
/*   Updated: 2025/02/25 15:49:20 by adrouin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.h"
#include "instruction.h"
#include "parcing.h"

int	ft_isnum(char *num)
{
	int	i;

	i = 0;
	if (num[0] == '-' || num[0] == '+')
		i++;
	if (i == 1 && num[1] == '\0')
		return (0);
	while (num[i])
	{
		if (!ft_isdigit(num[i]))
			return (0);
		i++;
	}
	return (1);
}

int	*to_duplicate(int *big_tab, char **av, int *error)
{
	int		i;
	int		j;
	char	**numbers;
	int		pos;

	pos = 0;
	i = 1;
	while (av[i])
	{
		j = 0;
		numbers = ft_split(av[i], ' ');
		if (!numbers[j])
			(*error)++;
		while (numbers[j])
		{
			if (!ft_isnum(numbers[j]))
				(*error)++;
			big_tab[pos] = ft_atoi_ps(numbers[j], error);
			pos++;
			j++;
		}
		ft_free(numbers);
		i++;
	}
	return (big_tab);
}

int	ft_duplicate(int *big_tab, int size)
{
	int			i;
	int			j;

	i = 0;
	while (i < size)
	{
		j = 0;
		while (j < size)
		{
			if (i != j && big_tab[i] == big_tab[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

void	setting_up_stack(t_list **stack, int *big_tab, int size)
{
	int		i;
	t_list	*new;

	i = 0;
	while (i < size)
	{
		new = ft_lstnew(big_tab[i]);
		ft_lstadd_back(stack, new);
		i++;
	}
	free(big_tab);
}

void	set_index(t_list **stack_a)
{
	t_list	*temp_a;
	t_list	*to_compare;
	int		index;

	temp_a = *stack_a;
	while (temp_a != NULL)
	{
		to_compare = *stack_a;
		index = 1;
		while (to_compare != NULL)
		{
			if (to_compare->value > temp_a->value)
				index++;
			to_compare = to_compare->next;
		}
		temp_a->index = index;
		temp_a = temp_a->next;
	}
}
