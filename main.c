/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:06:43 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/12/05 16:13:06 by ohajjaji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

int main(int argc, char **argv)
{
	int i;
	int res;

	t_stack *stack_a;
	t_stack *current;

	
	i = 1;
	if (argc < 2)
	{
		printf("no argumetnt\n");
		return (0);
	}
	stack_a = NULL;
	current = stack_a;
	while (i < argc)
	{
		res = ft_atoi(argv[i]);
		ft_lstadd_back(&stack_a, ft_lstnew(&res));
		i++;
	}

		// ######### CREATE STACK B  ##########||
		// int a = 3, b = 2, c = 1;                                 
	 	// stack_b = ft_lstnew(&a);            
	 	// stack_b->next = ft_lstnew(&b);      
	 	// stack_b->next->next = ft_lstnew(&c);
		// t_stack *stack_b = stack_b;
		//#####################################||


	medium_sort(&stack_a);

	// while (stack_a)
	// {
	// 	printf("element = %d, index = %d, chunk = %d\n", stack_a->value, stack_a->index, stack_a->chunk);
	// 	stack_a = stack_a->next;
	// }

	// -------------------------------------//
	// printf("\n-------------------------------------\n");
	
	// while (current)
	// {
	// 	printf("element = %d, index = %d, chunk = %d\n", current->value, current->index, current->chunk);
	// 	current = current->next;
	// }
	// printf("_ _\na b");
	return (0);
}




// ==========================> CREATING A LINKED LIST



// ./push_swap "3 2 53 8" 20 32 8
