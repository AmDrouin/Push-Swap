/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adrouin <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 15:49:46 by adrouin           #+#    #+#             */
/*   Updated: 2025/01/19 20:36:22 by adrouin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "instruction.h"
#include "utils.h"

void	two_sort(t_list **stack_a)
{
	sa(stack_a);
}

void	three_sort(t_list **stack_a)
{
	if ((*stack_a)->value > (*stack_a)->next->value)
		sa(stack_a);
	if ((*stack_a)->next->value > (*stack_a)->next->next->value)
		rra(stack_a);
	if ((*stack_a)->value > (*stack_a)->next->value)
		sa(stack_a);
}

void	four_sort(t_list **stack_a, t_list **stack_b)
{
	while (ft_lstsize(*stack_a) != 2)
	{
		if ((*stack_a)->index >= 3)
			pb(stack_a, stack_b);
		if (ft_lstsize(*stack_a) == 2)
			continue ;
		ra(stack_a);
	}
	if (!ft_already_sort(stack_a))
		sa(stack_a);
	if (!ft_already_sort_reverse(stack_b))
		sb(stack_b);
	pa(stack_a, stack_b);
	pa(stack_a, stack_b);
}

int	which_side(t_list **stack_a)
{
	t_list	*temp_a;
	int		mouv;

	temp_a = *stack_a;
	mouv = 0;
	while (temp_a->index < 4)
	{
		mouv++;
		temp_a = temp_a->next;
	}
	if (mouv >= (ft_lstsize(*stack_a) / 2) + 1)
		return (-1);
	return (1);
}

void	five_sort(t_list **stack_a, t_list **stack_b)
{
	while (ft_lstsize(*stack_a) != 3)
	{
		if (which_side(stack_a) < 0)
		{
			while ((*stack_a)->index < 4)
				rra(stack_a);
			pb(stack_a, stack_b);
		}
		else
		{
			while ((*stack_a)->index < 4)
				ra(stack_a);
			pb(stack_a, stack_b);
		}
	}
	if (!ft_already_sort_reverse(stack_b))
		sb(stack_b);
	if (!ft_already_sort(stack_a))
		three_sort(stack_a);
	pa(stack_a, stack_b);
	pa(stack_a, stack_b);
}
