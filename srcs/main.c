/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmoujahi <nmoujahi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 14:22:32 by nmoujahi          #+#    #+#             */
/*   Updated: 2026/12/09 14:22:34 by nmoujahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

static void printf_stack(t_list *a, t_list *b)
{
    while (a || b)
    {
        if (a)
        {
            ft_printf("%d\t",VAL(a));
            a = a->next;
        }
        else
            ft_printf(" \t");
        if (b)
        {
            ft_printf("%d\n",VAL(b));
            b = b->next;
        }
        else
            ft_printf(" \n");
    }
    ft_printf("_\t_\n");
    ft_printf("a\tb\n");
}

int main (int ac, char **av)
{
    t_list *a;
    t_list *b;
    double disorder;

    if (ac < 2 || (ac == 2 && !av[1][0]))
        return (0);
    a = NULL;
    b = NULL;
    parse_args(ac, av, &a);
    disorder = compute_disorder(a);
    if (disorder != 0.0)
    {
        printf_stack(a, b);
        printf("disorder: %.2lf%%\n",disorder * 100);
        sort_simple(&a,&b);
        ft_printf("After sorted:\n");
        printf_stack(a, b);
    }
    ft_lstclear(&a, free);
    ft_lstclear(&b, free);
    return (0);
}
