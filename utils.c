/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:06:37 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/12/05 13:38:49 by ohajjaji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

void	ft_lstadd_back(t_stack **lst, t_stack *new)
{
	t_stack	*last_node;

	if (!lst || !new)
		return ;
	if (*lst == NULL)
	{
		*lst = new;
		return ;
	}
	last_node = *lst;
	while (last_node->next)
		last_node = last_node->next;
	last_node->next = new;
}

int	find_min(t_stack *stack)
{
	int	min;

	min = stack->value;
	while ((stack) != NULL)
	{
		if (min > stack->value)
			min = stack->value;
		stack = (stack)->next;
	}
	return (min);
}

int find_max(t_stack *stack)
{
    int max;

    max = stack->value;
    while (stack)
    {
        if (stack->value > max)
            max = stack->value;
        stack = stack->next;
    }
    return (max);
}

int count_len(t_stack *stack)
{
    int len;

    len = 0;
    while (stack)
    {
        stack = stack->next;
        len++;
    }
    return (len);
}

double	count_disorder(t_stack	*stack)
{
	int mis;
	int total;
	t_stack *after;
	
	mis = 0;
	total = 0;
	while (stack->next)
	{
		after = stack->next;
		while (after->next)
		{
			if (stack->value > after->value)
				mis++;
			after = after->next;
			total++;
		}
		if (stack->value > after->value)
			mis++;
		total++;			
		stack = stack->next;			
	}
	return ((double)mis / total);
}

t_stack *ft_lstnew(int *content)
{
    t_stack *node;

    node = malloc(sizeof(t_stack));
    if(!node)
        return (NULL);
    node->value = *content;
    node->next = NULL;
    return (node);
}

int	ft_atoi(const char *nptr)
{
	int		i;
	int		sign;
	long	res;

	i = 0;
	sign = 1;
	res = 0;
	while (nptr[i] == 32 || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign = -1;
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		res = (res * 10) + (nptr[i] - '0');
		i++;
	}
	return (res * sign);
}
