/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adrouin <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/28 23:48:14 by adrouin           #+#    #+#             */
/*   Updated: 2025/01/22 22:27:18 by adrouin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h"
# include <stdlib.h>
# include <unistd.h>
//Bucket_sort
void	do_action_rra_bucket(t_list **stack_a, t_list **stack_b, int size_a,
			int size_bucket);
void	do_action_ra_bucket(t_list **stack_a, t_list **stack_b, int size_a,
			int size_bucket);
void	bucket_sort(t_list **stack_a, t_list **stack_b, int size_bucket);
int		set_bucket(t_list *stack_a);
void	do_action(t_list **stack_a, t_list **stack_b, int min, int mouv);
void	final_push(t_list **stack_a, t_list **stack_b);

//Other sort
void	two_sort(t_list **stack_a);
void	three_sort(t_list **stack_a);
void	four_sort(t_list **stack_a, t_list **stack_b);
void	five_sort(t_list **stack_a, t_list **stack_b);
int		which_side(t_list **stack_a);

//To setup
void	sort_sort(t_list **stack_a, t_list **stack_b);
void	all_clear(t_list **stack_a, t_list **stack_b);
#endif
