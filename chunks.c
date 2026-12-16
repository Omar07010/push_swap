/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunks.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 13:57:46 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/12/16 10:02:53 by ohajjaji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

int	found_chunk(t_stack *stack, int chunk)
{
	while (stack)
	{
		if (stack->chunk == chunk)
			return (1);
		stack = stack->next;
	}
	return (0);
}

void	push_chunks(t_stack **stack_a, t_stack **stack_b, t_counter *counter,
		int chunks_len)
{
	int	len;
	int	chunk;

	chunk = 1;
	while (chunk <= chunks_len)
	{
		len = count_len(*stack_a);
		while (len)
		{
			if ((*stack_a)->chunk == chunk)
			{
				push_b(stack_a, stack_b);
				(counter->pb)++;
			}
			else
			{
				rotate_a(stack_a);
				(counter->ra)++;
			}
			if (!found_chunk(*stack_a, chunk))
				break ;
			len--;
		}
		chunk++;
	}
}
