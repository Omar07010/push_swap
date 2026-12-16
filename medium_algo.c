/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_algo.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:06:31 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/12/16 11:52:29 by ohajjaji         ###   ########.fr       */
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

static void	set_index(t_stack *stack, int *last_chunk, int sq)
{
	t_stack	*head;
	int		index;
	int		chunk;
	int		min;
	long	last_min;

	index = 0;
	chunk = 1;
	last_min = -2147483649;
	while (index < count_len(stack))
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

static void	rotate_max_to_top_b(t_stack **stack_b, t_counter *counter,
		int index)
{
	int	max;

	max = find_max(*stack_b);
	while ((*stack_b)->value != max)
	{
		if (index <= (count_len(*stack_b) / 2))
		{
			rotate_b(stack_b);
			(counter->rb)++;
		}
		else
		{
			reverse_rotate_b(stack_b);
			(counter->rrb)++;
		}
	}
}

void	medium_sort(t_stack **stack_a, t_counter *counter)
{
	t_stack	*stack_b;
	int		chunk;
	int		index;
	int		sq;

	chunk = 1;
	stack_b = NULL;
	sq = ft_sqrt(count_len(*stack_a));
	set_index(*stack_a, &chunk, sq);
	push_chunks(stack_a, &stack_b, counter, chunk);
	while (stack_b)
	{
		index = find_index(stack_b, find_max(stack_b));
		rotate_max_to_top_b(&stack_b, counter, index);
		push_a(stack_a, &stack_b);
		(counter->pa)++;
	}
}
