/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_algo.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 09:05:01 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/12/07 18:32:45 by ohajjaji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

static int find_by_mod(int value, int position)
{
    int div1;
    int div2;
    int result;
    
    div1 = 10;
    div2 = 1;
    while (position)
    {
        div1 *= 10;
        div2 *= 10;
        position--;
    }
    result = ((value % div1) / div2);
    return (result);
}

static int find_max_by_digit(t_stack *stack, int position)
{
    int max;
    int max_by_position;
    int max_node_value;

    max = -1;
    while (stack)
    {
        max_by_position = find_by_mod(stack->value, position);
        if (max_by_position > max)
        {
            max = max_by_position;
            max_node_value = stack->value;
        }
        stack = stack->next;
    }
    return (max_node_value);
}

void track_position(t_stack **stack_a, t_stack **stack_b, int position)
{
    int res;
    int index;
    int max_len;
    int max;
    
    max = find_max(*stack_a);
    max_len = count_number_len(max);
    while (*stack_a)
    {
        if (position >= max_len)
            break ;    
        res = find_max_by_digit((*stack_a), position);
        index = find_index((*stack_a), res);
        if (index == -1)
            return ;
        while (index)
        {
            rotate(stack_a);
            index--;
        }
        push_b(stack_a, stack_b);
    }
}

void    radix_algo(t_stack **stack_a)
{

    // t_stack *head;
    int position;
    t_stack *stack_b;
    stack_b = NULL;
    
    // int min;
    // min = find_min(*stack_a);
    position = 0;
    track_position(stack_a, &stack_b, position);

    // THE SORT PART WILL START FROM HERE //

}
