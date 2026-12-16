/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_algo.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:06:23 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/12/16 09:51:12 by ohajjaji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

static void	shortest_path_to_min(t_stack **stack_a, int min, t_counter *counter,
		int len)
{
	int	position;

	position = find_index(*stack_a, min);
	if (position < (len / 2))
	{
		while ((*stack_a)->value != min)
		{
			rotate_a(stack_a);
			(counter->ra)++;
		}
	}
	else
	{
		while ((*stack_a)->value != min)
		{
			reverse_rotate_a(stack_a);
			(counter->rra)++;
		}
	}
}

void	sort_stack_a(t_stack **stack_a, t_stack **stack_b, t_counter *counter)
{
	int		min;
	double	disorder;
	int		len;

	while (*stack_a)
	{
		min = find_min(*stack_a);
		len = count_len(*stack_a);
		disorder = compute_disorder(*stack_a);
		if (disorder == 0)
			break ;
		else if (len == 2 && disorder != 0)
		{
			swap_a(stack_a);
			(counter->sa)++;
			break ;
		}
		shortest_path_to_min(stack_a, min, counter, len);
		push_b(stack_a, stack_b);
		(counter->pb)++;
	}
}

void	simple_sort(t_stack **stack_a, t_counter *counter)
{
	t_stack	*stack_b;

	stack_b = NULL;
	sort_stack_a(stack_a, &stack_b, counter);
	while (stack_b)
	{
		push_a(stack_a, &stack_b);
		(counter->pa)++;
	}
}
