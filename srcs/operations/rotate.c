/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmoujahi <nmoujahi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:18:45 by nmoujahi          #+#    #+#             */
/*   Updated: 2026/12/10 10:18:48 by nmoujahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void rotate(t_list **stack)
{
    t_list *first;
    t_list *last;

    if (!stack || !*stack || !(*stack)->next)
        return ;
    first = *stack;
    last = ft_lstlast(*stack);
    *stack = first->next;
    last->next = first;
    first->next = NULL;
}

void ra(t_list **a)
{
    rotate(a);
    ft_printf("ra\n");
}

void rb(t_list **b)
{
    rotate(b);
    ft_printf("rb\n");
}

void rr(t_list **a, t_list **b)
{
    rotate(a);
    rotate(b);
    ft_printf("rr\n");
}
