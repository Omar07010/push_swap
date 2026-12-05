/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_algo.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:06:31 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/12/05 18:13:02 by ohajjaji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

static int sqrt(int nbr)
{
    int i;

    i = 1;
    while (i <= nbr / i)
	{
		if (i * i == nbr)
			return (i);
		i++;
	}
    return (i - 1);
}

static int	find_last_min(t_stack *stack, long last_min)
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

static void	set_index(t_stack *stack, int *last_chunk)
{
	t_stack	*head;
	int index;
	int chunk;
    int min;
	long last_min;
	int len;
	int sq;
	
	len = count_len(stack);
	index = 0;
	chunk = 1;
	last_min = -2147483649;
	sq = sqrt(len);
	while (len-- > 0)
	{
		head = stack;
		min = find_last_min(head, last_min);
		while (head)
		{
			if (head->value == min)
			{
				head->index = index;
				head->chunk = chunk;
				break ;
			}
			head = head->next;
		}
		*last_chunk = chunk;
		last_min = min;
		index++;
		if (index % sq == 0)
			chunk++;
	}
}

// int found_chunk(t_stack *stack, int chunk)
// {
// 	while (stack)
// 	{
// 		if (stack->chunk == chunk)
// 			return (1);
// 		stack = stack->next;	
// 	}
// 	return (0);
// }

void push_chunks(t_stack **stack_a, t_stack **stack_b, int last_chunk)
{
	int len;
	int chunk;

	len = count_len(*stack_a);
	chunk = 1;
	while ((*stack_a))
	{
		len = count_len(*stack_a);
		while (len)
		{
			if ((*stack_a)->chunk == chunk)
				push_b(stack_a, stack_b);
			else
				rotate(stack_a);
			// else if (found_chunk(*stack_a, chunk))
			// 	rotate(stack_a);			
			len--;
		}
		chunk++;
		// if (chunk == last_chunk)
		// 	break;
	}
}

void	ret_chunk_from_b(t_stack **stack_a, t_stack **stack_b)
{
	int chunk_value;
	
	chunk_value = (*stack_b)->chunk;
	while ((*stack_b)->chunk == chunk_value)
			push_a(stack_a, stack_b);
}

void	ret_chunk_from_a(t_stack **stack_a, t_stack **stack_b)
{
	int chunk_value;
	
	chunk_value = (*stack_a)->chunk;
	while ((*stack_a)->chunk == chunk_value)
			push_a(stack_a, stack_b);
}

void	medium_sort(t_stack **stack_a)
{
	t_stack *stack_b;
	int chunk;
	int count;
	int last_chunk;

	chunk = 1;
	stack_b = NULL;
	set_index(*stack_a, &chunk);
	push_chunks(stack_a, &stack_b, chunk);
	while (stack_b)
	{
		printf("element = %d, index = %d, chunk = %d\n", stack_b->value, stack_b->index, stack_b->chunk);
		stack_b = stack_b->next;
	}
	// while (stack_b)
	// {
	// 	last_chunk = stack_b->chunk;
	// 	simple_sort(stack_a);
	// 	while (*stack_a)
	// 	{
	// 		push_b(stack_a, &stack_b);
	// 		count++;
	// 	}
	// 	while (count--)
	// 		rotate(&stack_b);
	// 	if (count_disorder(stack_b) == 0)
	// 	break ;
	// }
	// while (stack_b)
	// 	push_a(&stack_b, stack_a);
	
}
