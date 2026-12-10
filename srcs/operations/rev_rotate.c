/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmoujahi <nmoujahi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:44:45 by nmoujahi          #+#    #+#             */
/*   Updated: 2026/12/10 10:44:48 by nmoujahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void rev_rorate(t_list **stack)
{
    t_list *last;
    t_list *before_last;

    if (!stack || !*stack || !(*stack)->next)
        return ;
    before_last = *stack;
    while (before_last->next->next)
        before_last = before_last->next;
    last = before_last->next;
    before_last->next = NULL;
    last->next = *stack;
    *stack = last;
}

void rra(t_list **a)
{
    rev_rorate(a);
    ft_printf("rra\n");
}

void rrb(t_list **b)
{
    rev_rorate(b);
    ft_printf("rrb\n");
}

void rrr(t_list **a, t_list **b)
{
    rev_rorate(a);
    rev_rorate(b);
    ft_printf("rrr\n");
}
