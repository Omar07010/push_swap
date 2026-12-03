/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:06:43 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/12/03 16:06:44 by ohajjaji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

int main(int argc, char **argv)
{
	int i;
	int res;

	t_stack *head;
	t_stack *current;

	
	i = 1;
	if (argc < 2)
	{
		printf("no argumetnt\n");
		return (0);
	}
	head = NULL;
	current = head;
	while (i < argc)
	{
		res = ft_atoi(argv[i]);
		if (i == 1)
		{
			head = ft_lstnew(&res);
			current = head;
		}
		else
		{
			current->next = ft_lstnew(&res);
			current = current->next;
		}
		i++;
	}

		// ######### CREATE STACK B  ##########||
		// int a = 3, b = 2, c = 1;            
	t_stack *stack_b;
	stack_b = NULL;                       
	 	// stack_b = ft_lstnew(&a);            
	 	// stack_b->next = ft_lstnew(&b);      
	 	// stack_b->next->next = ft_lstnew(&c);
		// t_stack *current2 = stack_b;
		//#####################################||
	current = head;
	med_sort(&current, &stack_b);
	// -------------------------------------//
	// printf("\n-------------------------------------\n");
	
	while (current)
	{
		printf("%d\n", current->index);
		current = current->next;
	}
	// printf("_ _\na b");
	return (0);
}




// ==========================> CREATING A LINKED LIST



// ./push_swap "3 2 53 8" 20 32 8
