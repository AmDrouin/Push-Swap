/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bucket_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adrouin <adrouin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/08 22:57:00 by adrouin           #+#    #+#             */
/*   Updated: 2025/02/25 17:51:46 by adrouin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "instruction.h"
#include "push_swap.h"

void	do_action_rra_bucket(t_list **stack_a, t_list **stack_b, int size_a,
		int size_bucket)
{
	while ((*stack_a)->index < (size_a - size_bucket))
		rra(stack_a);
	if ((*stack_a)->index < (size_a - (size_bucket / 2)))
	{
		pb(stack_a, stack_b);
		rb(stack_b);
	}
	else
		pb(stack_a, stack_b);
}

void	do_action_ra_bucket(t_list **stack_a, t_list **stack_b, int size_a,
		int size_bucket)
{
	while ((*stack_a)->index < (size_a - size_bucket))
		ra(stack_a);
	if ((*stack_a)->index < (size_a - (size_bucket / 2)))
	{
		pb(stack_a, stack_b);
		rb(stack_b);
	}
	else
		pb(stack_a, stack_b);
}

void	bucket_sort(t_list **stack_a, t_list **stack_b, int size_bucket)
{
	t_list	*temp_a;
	int		size_a;
	int		nb_push;
	int		mouv;

	nb_push = 0;
	size_a = ft_lstsize(*stack_a);
	while (size_a && nb_push != size_bucket)
	{
		temp_a = *stack_a;
		mouv = 0;
		while (temp_a && temp_a->index < (size_a - size_bucket))
		{
			mouv++;
			temp_a = temp_a->next;
		}
		if (mouv > ft_lstsize(*stack_a) / 2)
			do_action_rra_bucket(stack_a, stack_b, size_a, size_bucket);
		else
			do_action_ra_bucket(stack_a, stack_b, size_a, size_bucket);
		nb_push++;
		size_a--;
	}
}

int	set_bucket(t_list *stack_a)
{
	int	size;
	int	sizeof_bucket;

	size = ft_lstsize(stack_a);
	if (size < 250)
		sizeof_bucket = size / 6;
	else
		sizeof_bucket = size / 18;
	return (sizeof_bucket);
}
