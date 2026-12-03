/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_algo.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:06:31 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/12/03 16:06:32 by ohajjaji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

static int sqrt(int nbr)
{
    int i;

    i = 0;
    while (i * i <= nbr)
        i++;
    return (i - 1);
}

static int	find_min_by_index(t_stack *stack, int index)
{
	int	min;

	min = find_max(stack);
	while ((stack) != NULL)
	{
		index = stack->index;
		if (min > stack->value && index == -1)
			min = stack->value;
		stack = (stack)->next;
	}
	return (min);
}

static void	set_index(t_stack *stack, int i)
{
	t_stack	*head;
	int		res;
    int min;

	head = stack;
	min = head->value;
	res = find_min_by_index(head, head->index);
	while (head)
	{
		if (head->value == res)
		{
			head->index = i;
			break ;
		}
		head = head->next;
	}
}

void	med_sort(t_stack **stack_a, t_stack **stack_b)
{
	*stack_b = NULL;
	int i;
	int len;
	t_stack *head;

    i = -1;
	head = *stack_a;
	while (head)
	{
		head->index = i;
		head->chunks = i;
		head = head->next;
	}
	head = *stack_a;
	
	len = count_len(head);
	printf("sqrt = %d\n", sqrt(len));
	while (len-- > 0)
		set_index(head, ++i);

}