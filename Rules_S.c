/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Rules_S.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adrouin <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 19:14:48 by adrouin           #+#    #+#             */
/*   Updated: 2025/01/19 20:36:13 by adrouin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"
#include "instruction.h"
#include "utils.h"

int	ft_swap(t_list **stack)
{
	t_list	*head;
	t_list	*follow;
	int		temp;

	if (ft_lstsize(*stack) < 2)
		return (-1);
	head = *stack;
	follow = (*stack)->next;
	if (!head && !follow)
		ft_error("Error occured while swapping!");
	temp = follow->value;
	follow->value = head->value;
	head->value = temp;
	return (0);
}

int	sa(t_list **stack_a)
{
	if (ft_swap(stack_a) == -1)
		return (-1);
	ft_putendl_fd("sa", 1);
	return (0);
}

int	sb(t_list **stack_b)
{
	if (ft_swap(stack_b) == -1)
		return (-1);
	ft_putendl_fd("sb", 1);
	return (0);
}

int	ss(t_list **stack_a, t_list **stack_b)
{
	if ((ft_lstsize(*stack_a) < 2) || (ft_lstsize(*stack_b) < 2))
		return (-1);
	ft_swap(stack_a);
	ft_swap(stack_b);
	ft_putendl_fd("ss", 1);
	return (0);
}
