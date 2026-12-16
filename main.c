/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:06:43 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/12/16 12:07:34 by ohajjaji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

void	initialize_counter(t_counter *counter)
{
	counter->sa = 0;
	counter->sb = 0;
	counter->ss = 0;
	counter->pa = 0;
	counter->pb = 0;
	counter->ra = 0;
	counter->rb = 0;
	counter->rr = 0;
	counter->rra = 0;
	counter->rrb = 0;
	counter->rrr = 0;
}

int	main(int argc, char **argv)
{
	int			i;
	int			res;
	t_stack		*stack_a;
	t_counter	counter;

	i = 1;
	if (argc < 2)
	{
		printf("no argumetnt\n");
		return (0);
	}
	stack_a = NULL;
	while (i < argc)
	{
		res = ft_atoi(argv[i]);
		ft_lstadd_back(&stack_a, ft_lstnew(&res));
		i++;
	}
	initialize_counter(&counter);
	medium_sort(&stack_a, &counter);
	printf("sa = %d, sb = %d, ss = %d, pa = %d, pb = %d, ra = %d, rb = %d, ra = %d\n",
		counter.sa, counter.sb, counter.ss, counter.pa, counter.pb,
		counter.ra, counter.rb, counter.rr);
	while (stack_a)
	{
		printf("element = %d, index = %d, chunk = %d\n", stack_a->value,
			stack_a->index, stack_a->chunk);
		stack_a = stack_a->next;
	}
	return (0);
}
