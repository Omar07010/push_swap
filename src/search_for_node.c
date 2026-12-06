/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   search_for_node.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 11:53:39 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/12/06 13:56:09 by ohajjaji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header.h"

int	find_index(t_stack *stack, int num)
{
	int	index;

	index = 0;
	while (stack->value != num)
	{
		index++;
		stack = stack->next;
	}
	return (index);
}


int	find_min(t_stack *stack)
{
	int	min;

	min = stack->value;
	while ((stack) != NULL)
	{
		if (min > stack->value)
			min = stack->value;
		stack = (stack)->next;
	}
	return (min);
}

int find_max(t_stack *stack)
{
    int max;

    max = stack->value;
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