/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   header.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:06:39 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/12/16 11:15:49 by ohajjaji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HEADER_H
# define HEADER_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int				value;
	int				index;
	int				chunk;
	struct s_stack	*next;
}					t_stack;

typedef struct s_counter
{
	int				sa;
	int				sb;
	int				ss;
	int				pa;
	int				pb;
	int				ra;
	int				rb;
	int				rr;
	int				rra;
	int				rrb;
	int				rrr;
}					t_counter;

// CHUNKS PART
int					found_chunk(t_stack *stack, int chunk);
void				push_chunks(t_stack **stack_a, t_stack **stack_b,
						t_counter *counter, int chunks_len);

// SRC/SEARCH_FOR_NODE PART
int					find_index(t_stack *stack, int num);
int					find_min(t_stack *stack);
int					find_max(t_stack *stack);
int					find_last_min(t_stack *stack, long last_min);

// SRC/UTILS PART
int					count_number_len(int n);
int					ft_sqrt(int nbr);
int					count_len(t_stack *stack);
int					ft_atoi(const char *nptr);
double				compute_disorder(t_stack *stack);

// SRC/LIST PART
void				ft_lstadd_back(t_stack **lst, t_stack *new);
t_stack				*ft_lstnew(int *content);

// SWAP PART
void				swap_a(t_stack **stack_a);
void				swap_b(t_stack **stack_b);
void				swap_a_b(t_stack **stack_a, t_stack **stack_b);

// PUSH PART
void				push_a(t_stack **stack_a, t_stack **stack_b);
void				push_b(t_stack **stack_a, t_stack **stack_b);

// ROTATE PART
void				rotate_a(t_stack **stack_a);
void				rotate_b(t_stack **stacka_b);
void				rotate_a_b(t_stack **stack_a, t_stack **stack_b);

// REVERS ROTATE PART
void				reverse_rotate_a(t_stack **stack_a);
void				reverse_rotate_b(t_stack **stack_b);
void				reverse_rotate_a_b(t_stack **stack_a, t_stack **stack_b);

// SIMPLE ALGO (BIG_O(n2))
void				sort_stack_a(t_stack **stack_a, t_stack **stack_b,
						t_counter *counter);
void				simple_sort(t_stack **stack_a, t_counter *counter);

// MEDIOM ALGO (big_O(n sqart n))
void				medium_sort(t_stack **stack_a, t_counter *counter);

// COMPLEX ALGO
void				radix_sort(t_stack **stack_a, t_counter *counter);
void				radix_sort_helper(t_stack **stack_a, t_stack **stack_b,
						t_counter *counter, int len);

#endif