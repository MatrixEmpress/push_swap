/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmoujahi <nmoujahi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 09:55:12 by nmoujahi          #+#    #+#             */
/*   Updated: 2026/12/10 09:55:16 by nmoujahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void push(t_list **stack, t_list **to_stack)
{
    t_list *first;

    if (!stack || !*stack || !to_stack)
        return ;
    first = *stack;
    *stack = first->next;
    first->next = *to_stack;
    *to_stack = first;
}

void pa(t_list **a, t_list **b)
{
    if (!b || !*b)
        return ;
    push(b, a);
    ft_printf("pa\n");
}

void pb(t_list **a, t_list **b)
{
    if (!a || !*a)
        return ;
    push(a, b);
    ft_printf("pb\n");
}