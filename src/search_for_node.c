/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   search_for_node.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 11:53:39 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/12/07 15:37:47 by ohajjaji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header.h"

int	find_index(t_stack *stack, int num)
{
	int	index;

	index = 0;
	while (stack)
	{
		if (stack->value == num)
			return (index);
		index++;
		stack = stack->next;
	}
	return (-1);
}


int	find_min(t_stack *stack)
{
	long	min;

	min = 2147483648;
	while (stack)
	{
		if (min > stack->value)
			min = stack->value;
		stack = (stack)->next;
	}
	return (min);
}

int find_max(t_stack *stack)
{
    long max;

    max = -2147483649;
    while (stack)
    {
        if (stack->value > max)
            max = stack->value;
        stack = stack->next;
    }
    return (max);
}

int	find_last_min(t_stack *stack, long last_min)
{
	int	min;

	min = find_max(stack);
	while ((stack) != NULL)
	{
		if (stack->value < min && stack->value > last_min)
			min = stack->value;
		stack = (stack)->next;
	}
	return (min);
}