/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adrouin <adrouin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 19:51:23 by adrouin           #+#    #+#             */
/*   Updated: 2025/02/25 15:43:23 by adrouin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef UTILS_H
# define UTILS_H

# include "libft.h"

// In utils1
int		ft_isnum(char *num);
int		*to_duplicate(int *big_tab, char **av, int *error);
int		ft_duplicate(int *big_tab, int size);
void	setting_up_stack(t_list **stack, int *big_tab, int size);
void	set_index(t_list **stack_a);

// In utils2

int		ft_already_sort(t_list **stack_a);
int		ft_already_sort_reverse(t_list **stack_b);
void	free_stack(t_list *stack);
void	ft_free(char **tab);

// In utils3
void	ft_error(char *error);
char	*ft_set_to_kill(char *num);

#endif
