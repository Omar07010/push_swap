/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   header.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:06:39 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/12/03 16:06:40 by ohajjaji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HEADER_H
# define HEADER_H

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

typedef struct	s_stack
{
	int				value;
	int index;
	int chunks;
	struct s_stack	*next;
}	t_stack;

// UTILS PART
int find_max(t_stack *stack);
int count_len(t_stack *stack);
int	ft_atoi(const char *nptr);
double	count_disorder(t_stack	*stack);
t_stack *ft_lstnew(int *content);

// SWAP PART
void swap_a(t_stack **stack_a);
void swap_b(t_stack **stack_b);
void swap_a_b(t_stack **stack_a, t_stack **stack_b);

// PUSH PART
void push_a(t_stack **stack_a, t_stack **stack_b);
void push_b(t_stack **stack_a, t_stack **stack_b);

// ROTATE PART
void rotate(t_stack **stack);
void rotate_a_b(t_stack **stack_a, t_stack **stack_b);
void reverse_rotate(t_stack **stack);
void reverse_rotate_a_b(t_stack **stack_a, t_stack **stack_b);

// SIMPLE ALGO (BIG_O(n2))
void	simple_sort(t_stack **stack_a, t_stack **stack_b);

// MEDIOM ALGO (big_O(n sqart n))
void	med_sort(t_stack **stack_a, t_stack **stack_b);

#endif