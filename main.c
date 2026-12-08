/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:06:43 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/12/08 18:30:35 by ohajjaji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

int main(int argc, char **argv)
{
	int i;
	int res;

	t_stack *stack_a;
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
	medium_sort(&stack_a);
	while (stack_a)
	{
		printf("element = %d, index = %d, chunk = %d\n", stack_a->value, stack_a->index, stack_a->chunk);
		stack_a = stack_a->next;
	}
	return (0);
}
