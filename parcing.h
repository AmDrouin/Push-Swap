/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parcing.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: adrouin <adrouin@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/19 20:04:04 by adrouin           #+#    #+#             */
/*   Updated: 2025/02/25 18:57:31 by adrouin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARCING_H
# define PARCING_H

//Need to the parcing phase
int		*checkout(char **av, int count_nb);
int		to_init_big_tab(char **av);
char	*kill_zero(char *num, int sign);
int		no_over(char *str, int i, int sign);
int		to_nb_start(char *str);
int		ft_atoi_ps(char *str, int *error);

#endif
