/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmoujahi <nmoujahi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 13:58:51 by nmoujahi          #+#    #+#             */
/*   Updated: 2026/12/09 13:58:54 by nmoujahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP
# define PUSH_SWAP

# include "libft.h"
# include <stdbool.h>

# define VAL(node) (*(int *)((node)->content))

void exit_error(t_list **a, char **split);
bool is_valid_nbr(char *str, long *res);
bool has_duplicate(t_list *a, int num);
void parse_args(int ac, char **av, t_list **a);

void sa(t_list **a);
void sb(t_list **b);
void ss(t_list **a, t_list **b);
void pa(t_list **a, t_list **b);
void pb(t_list **a, t_list **b);
void ra(t_list **a);
void rb(t_list **b);
void rr(t_list **a, t_list **b);
void rra(t_list **a);
void rrb(t_list **b);
void rrr(t_list **a, t_list **b);

bool is_sorted(t_list *stack);
t_list *find_min(t_list *stack);
t_list *find_max(t_list *stack);
double compute_disorder(t_list *stack);

int get_pos(t_list *stack, t_list *target);

void sort_three(t_list **a);
void sort_simple(t_list **a, t_list **b);

#endif
