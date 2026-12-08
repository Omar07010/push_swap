/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_algo.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:06:23 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/12/07 18:38:54 by ohajjaji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

static int	shortest_path_to_min(t_stack **stack_a, int position, int min,
		int len)
{
	int	mov;

	mov = 0;
	if (position < (len / 2))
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

void	sort_stack_a(t_stack **stack_a, t_stack **stack_b, int *mov)
{
	int		min;
	double	disorder;
	int		position;
	int		len;

	while (*stack_a)
	{
		min = find_min(*stack_a);
		position = find_index(*stack_a, min);
		len = count_len(*stack_a);
		disorder = compute_disorder(*stack_a);
		if (disorder == 0 || (len == 2 && disorder == 0))
			break ;
		else if (len == 2 && disorder != 0)
		{
			swap_a(stack_a);
			(*mov)++;
			break ;
		}
		(*mov) += shortest_path_to_min(stack_a, position, min, len);
		push_b(stack_a, stack_b);
		(*mov)++;
	}
}

void	simple_sort(t_stack **stack_a)
{
	t_stack	*stack_b;
	int		mov;

	stack_b = NULL;
	mov = 0;
	sort_stack_a(stack_a, &stack_b, &mov);
	while (stack_b)
	{
		push_a(stack_a, &stack_b);
		mov++;
	}
	printf("moves = %d\n", mov);
}
