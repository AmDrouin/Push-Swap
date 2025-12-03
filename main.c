/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adrouin <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 00:38:30 by adrouin           #+#    #+#             */
/*   Updated: 2025/02/02 15:59:50 by adrouin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include "push_swap.h"
#include "instruction.h"
#include "utils.h"
#include "parcing.h"
#include <stdlib.h>

void	do_action(t_list **stack_a, t_list **stack_b, int min, int mouv)
{
	if (mouv <= ft_lstsize(*stack_b) / 2)
	{
		while ((*stack_b)->index != min)
			rb(stack_b);
	}
	else
	{
		while ((*stack_b)->index != min)
			rrb(stack_b);
	}
	pa(stack_a, stack_b);
}

void	final_push(t_list **stack_a, t_list **stack_b)
{
	t_list	*temp_b;
	int		min;
	int		mouv;

	mouv = 0;
	temp_b = (*stack_b);
	min = temp_b->index;
	while (temp_b)
	{
		if (temp_b->index <= min)
			min = temp_b->index;
		temp_b = temp_b->next;
	}
	temp_b = (*stack_b);
	while (temp_b->index != min)
	{
		mouv++;
		temp_b = temp_b->next;
	}
	do_action(stack_a, stack_b, min, mouv);
}

void	all_clear(t_list **stack_a, t_list **stack_b)
{
	free_stack(*stack_a);
	free_stack(*stack_b);
	exit(0);
}

void	sort_sort(t_list **stack_a, t_list **stack_b)
{
	int	size_bucket;
	int	size;

	size = ft_lstsize(*stack_a);
	if (size == 2)
		two_sort(stack_a);
	else if (size == 3)
		three_sort(stack_a);
	else if (size == 4)
		four_sort(stack_a, stack_b);
	else if (size == 5)
		five_sort(stack_a, stack_b);
	else
	{
		size_bucket = set_bucket(*stack_a);
		while (*stack_a)
			bucket_sort(stack_a, stack_b, size_bucket);
		while (*stack_b)
			final_push(stack_a, stack_b);
	}
}

int	main(int ac, char **av)
{
	t_list	*stack_a;
	t_list	*stack_b;
	int		*big_tab;
	int		size;

	if (ac < 2)
		return (-1);
	size = to_init_big_tab(av);
	big_tab = checkout(av, size);
	stack_a = NULL;
	stack_b = NULL;
	setting_up_stack(&stack_a, big_tab, size);
	set_index(&stack_a);
	if (!ft_already_sort(&stack_a))
		sort_sort(&stack_a, &stack_b);
	all_clear(&stack_a, &stack_b);
	return (0);
}
