/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_algo.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 09:05:01 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/12/08 18:28:20 by ohajjaji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

static int count_binary(t_stack *stack)
{
    int max;
    int passes;

    max = find_max(stack);
    passes = 0;
    while (max)
    {
        max >>= 1;
        passes++;
    }
    return (passes);
}

void radix_sort_helper(t_stack **stack_a, t_stack **stack_b, int len, int passes)
{
    int len_b;
    int position;
    int result;
    int tmp;
    
    int moves = 0;
    position = 0;
    while (passes)
    {
        tmp = len;
        while (tmp--)
        {
            result = (*stack_a)->value >> position;
            if (result & 1)
            {rotate(stack_a); moves++;}
            else
            {push_b(stack_a, stack_b); moves++;}
        }
        len_b = count_len(*stack_b);
        while (len_b--)
        {push_a(stack_a, stack_b); moves++;}
        position++;
        passes--;
    }
    printf("moves = %d\n", moves);
}

void    radix_sort(t_stack **stack_a)
{
    t_stack *stack_b;
    t_stack *head;
    int len_a;
    int min;
    int passes;
    
    
    len_a = count_len(*stack_a);
    stack_b = NULL;
    min = find_min(*stack_a);
    if (min < 0)
        min *= -1;
    
    head = *stack_a;
    while (head)
    {
        head->value += min;
        head = head->next;
    }
    passes = count_binary(*stack_a);
    radix_sort_helper(stack_a, &stack_b, len_a, passes);
    head = *stack_a;
    while (head)
    {
        head->value -= min;
        head = head->next;
    }
}
