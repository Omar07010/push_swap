/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   revers_rotate.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 18:07:08 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/12/16 09:41:28 by ohajjaji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

void	reverse_rotate(t_stack **stack)
{
	t_stack	*last_node;
	t_stack	*before_last;

	last_node = *stack;
	if (last_node->next == NULL)
		return ;
	while (last_node->next != NULL)
	{
		if (last_node->next->next == NULL)
			before_last = last_node;
		last_node = last_node->next;
	}
	before_last->next = NULL;
	last_node->next = *stack;
	*stack = last_node;
}

void	reverse_rotate_a(t_stack **stack_a)
{
	reverse_rotate(stack_a);
}

void	reverse_rotate_b(t_stack **stack_b)
{
	reverse_rotate(stack_b);
}

void	reverse_rotate_a_b(t_stack **stack_a, t_stack **stack_b)
{
	reverse_rotate(stack_a);
	reverse_rotate(stack_b);
}
