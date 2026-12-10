/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmoujahi <nmoujahi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:16:30 by nmoujahi          #+#    #+#             */
/*   Updated: 2026/12/10 14:16:33 by nmoujahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int get_pos(t_list *stack, t_list *target)
{
    int pos;

    pos = 0;
    while (stack)
    {
        if (stack == target)
            return (pos);
        pos++;
        stack = stack->next;
    }
    return (-1);
}
