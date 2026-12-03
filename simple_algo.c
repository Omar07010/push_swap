/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_algo.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:06:23 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/12/03 16:06:24 by ohajjaji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

static int	find_min(t_stack *stack)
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

static int	find_index(t_stack *stack)
{
	int	min;
	int	index;

	min = find_min(stack);
	index = 0;
	while (stack->value != min)
	{
		index++;
		stack = stack->next;
	}
	return (index);
}

static int	short_way(t_stack **stack_a, int index, int min, int len)
{
	int	mov;

	mov = 0;
	if (index < (len / 2))
	{
		while ((*stack_a)->value != min)
		{
			rotate(stack_a);
			mov++;
		}
	}
	else
	{
		while ((*stack_a)->value != min)
		{
			reverse_rotate(stack_a);
			mov++;
		}
	}
	return (mov);
}

void	simple_sort(t_stack **stack_a, t_stack **stack_b)
{
	int		min;
	double	disorder;
	int		mov;
	int		index;
	int		len;

	mov = 0;
	while (*stack_a)
	{
		index = find_index(*stack_a);
		min = find_min(*stack_a);
		len = count_len(*stack_a);
		disorder = count_disorder(*stack_a);
		if (disorder == 0)
			break ;
		short_way(stack_a, index, min, len);
		push_b(stack_a, stack_b);
		mov++;
		if ((*stack_a)->next == NULL)
			break ;
	}
	while (*stack_b)
	{
		push_a(stack_a, stack_b);
		mov++;
	}
	printf("moves = %d\n", mov);
}
