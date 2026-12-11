/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmoujahi <nmoujahi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:06:21 by nmoujahi          #+#    #+#             */
/*   Updated: 2026/12/10 15:06:23 by nmoujahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap.h"

static void move_min_to_top(t_list **a)
{
    t_list *min;
    int pos;
    int size;

    min = find_min(*a);
    pos = get_pos(*a, min);
    size = ft_lstsize(*a);
    while (*a != min)
    {
        if (pos == 1)
            sa(a);
        else if (pos <= size / 2 && pos != 1)
            ra(a);
        else
            rra(a);
        pos = get_pos(*a,min);
    }
}

void sort_three(t_list **a)
{
    t_list *max_node;

    if (ft_lstsize(*a) < 2)
        return ;
    if (ft_lstsize(*a) == 2)
    {
        if (VAL(*a) > VAL((*a)->next))
            sa(a);
        return ;
    }
    max_node = find_max(*a);
    if (*a == max_node)
        ra(a);
    else if ((*a)->next == max_node)
        rra(a);
    if (VAL(*a) > VAL((*a)->next))
        sa(a);
}

void sort_simple(t_list **a, t_list **b)
{
    while (ft_lstsize(*a) > 3 && !is_sorted(*a))
    {
        move_min_to_top(a);
        pb(a, b);
    }
    if (!is_sorted(*a))
        sort_three(a);
    while (*b)
    {
        pa(a,b);
    }
    
}
