/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_algo.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 09:05:01 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/12/16 11:16:27 by ohajjaji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

static void	set_radix_index(t_stack **stack, int len)
{
	t_stack	*head;
	int		index;
	int		min;
	long	last_min;

	index = 0;
	last_min = -2147483649;
	while (len--)
	{
		min = find_last_min(*stack, last_min);
		head = *stack;
		while (head->value != min)
			head = head->next;
		head->index = index++;
		last_min = min;
	}
}

static int	count_binary(int len)
{
	int	passes;

	passes = 0;
	while (len)
	{
		len >>= 1;
		passes++;
	}
	return (passes);
}

static void	push_back_to_a(t_stack **stack_a, t_stack **stack_b,
		t_counter *counter)
{
	while (*stack_b)
	{
		push_a(stack_a, stack_b);
		(counter->pa)++;
	}
}

void	radix_sort_helper(t_stack **stack_a, t_stack **stack_b,
		t_counter *counter, int len)
{
	int	position;
	int	tmp;
	int	passes;

	passes = count_binary(len);
	position = 0;
	while (passes--)
	{
		tmp = len;
		while (tmp--)
		{
			if (((*stack_a)->index) >> position & 1)
			{
				rotate_a(stack_a);
				(counter->ra)++;
			}
			else
			{
				push_b(stack_a, stack_b);
				(counter->pb)++;
			}
		}
		push_back_to_a(stack_a, stack_b, counter);
		position++;
	}
}

void	radix_sort(t_stack **stack_a, t_counter *counter)
{
	t_stack	*stack_b;
	int		len_a;

	if (!stack_a || !*stack_a)
		return ;
	len_a = count_len(*stack_a);
	set_radix_index(stack_a, len_a);
	stack_b = NULL;
	radix_sort_helper(stack_a, &stack_b, counter, len_a);
}
