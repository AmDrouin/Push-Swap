/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_too.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adrouin <adrouin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 17:40:21 by adrouin           #+#    #+#             */
/*   Updated: 2025/02/02 15:58:59 by adrouin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.h"

int	ft_already_sort(t_list **stack_a)
{
	t_list	*temp;

	temp = *stack_a;
	while (temp)
	{
		if (temp->next == 0x0)
			return (1);
		if (temp->value > temp->next->value)
			return (0);
		temp = temp->next;
	}
	return (1);
}

int	ft_already_sort_reverse(t_list **stack_b)
{
	t_list	*temp;

	temp = *stack_b;
	while (temp)
	{
		if (temp->next == 0x0)
			return (1);
		if (temp->value < temp->next->value)
			return (0);
		temp = temp->next;
	}
	return (1);
}

void	free_stack(t_list *stack)
{
	t_list	*temp;
	int		i;

	i = 0;
	while (stack)
	{
		i++;
		temp = stack->next;
		free(stack);
		stack = temp;
	}
}

void	ft_free(char **tab)
{
	int	i;

	i = 0;
	while (tab[i])
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}
