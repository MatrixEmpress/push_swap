/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nmoujahi <nmoujahi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 14:31:58 by nmoujahi          #+#    #+#             */
/*   Updated: 2026/12/09 14:32:01 by nmoujahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void add_node(t_list **a, int num, char **split)
{
    int *val;
    t_list *new_node;

    val = malloc (sizeof(int));
    if (!val)
        exit_error(a, split);
    *val = num;
    new_node = ft_lstnew(val);
    if (!new_node)
    {
        free(val);
        exit_error(a, split);
    }
    ft_lstadd_back(a, new_node);
}

void parse_args(int ac, char **av, t_list **a)
{
    char **split;
    long num;
    int i;
    int j;

    i = 0;
    while (++i < ac)
    {
        split = ft_split(av[i], ' ');
        if (!split || !split[0])
            exit_error(a, split);
        j = -1;
        while (split[++j])
        {
            if (!is_valid_nbr(split[j], &num) || has_duplicate(*a, (int)num))
                exit_error(a, split);
            add_node(a, (int)num, split);
            //free(split[j]);
        }
        free(split);
    }
}