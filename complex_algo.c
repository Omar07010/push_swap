/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_algo.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 09:05:01 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/12/15 12:05:15 by ohajjaji         ###   ########.fr       */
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

void	radix_sort_helper(t_stack **stack_a, t_stack **stack_b, int len,
		int passes)
{
	int	position;
	int	result;
	int	tmp;
    
	position = 0;
	while (passes--)
	{
		tmp = len;
		while (tmp--)
		{
			result = ((*stack_a)->index) >> position & 1;
			if (result)
				rotate(stack_a);
			else
				push_b(stack_a, stack_b);
		}
		while (*stack_b)
			push_a(stack_a, stack_b);
		position++;
	}
}

void	radix_sort(t_stack **stack_a)
{
	t_stack	*stack_b;
	int		len_a;
	int		passes;

	len_a = count_len(*stack_a);
	set_radix_index(stack_a, len_a);
	stack_b = NULL;
	passes = count_binary(len_a);
	radix_sort_helper(stack_a, &stack_b, len_a, passes);
}
