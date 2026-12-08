/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_algo.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:06:31 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/12/08 18:32:20 by ohajjaji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

void	set_values_to_chunks_and_indexes(t_stack **stack, int min, int index,
		int chunk)
{
	while (*stack)
	{
		if ((*stack)->value == min)
		{
			(*stack)->index = index;
			(*stack)->chunk = chunk;
			break ;
		}
		(*stack) = (*stack)->next;
	}
}

static void	set_index(t_stack *stack, int *last_chunk)
{
	t_stack	*head;
	int		index;
	int		chunk;
	int		min;
	long	last_min;
	int		len;
	int		sq;

	len = count_len(stack);
	index = 0;
	chunk = 1;
	last_min = -2147483649;
	sq = ft_sqrt(len);
	while (len-- > 0)
	{
		head = stack;
		min = find_last_min(head, last_min);
		set_values_to_chunks_and_indexes(&head, min, index, chunk);
		*last_chunk = chunk;
		last_min = min;
		index++;
		if (index % sq == 0)
			chunk++;
	}
}

void	medium_sort(t_stack **stack_a)
{
	t_stack	*stack_b;
	int		chunk;
	int		max;
	int		index;
	int		len;

	chunk = 1;
	stack_b = NULL;
	set_index(*stack_a, &chunk);
	push_chunks(stack_a, &stack_b, chunk);
	while (stack_b)
	{
		len = count_len(stack_b);
		max = find_max(stack_b);
		index = find_index(stack_b, max);
		while (stack_b->value != max)
		{
			if (index <= (len / 2))
				rotate(&stack_b);
			else
				reverse_rotate(&stack_b);
		}
		push_a(stack_a, &stack_b);
	}
}
