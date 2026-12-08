/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:06:37 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/12/07 18:38:15 by ohajjaji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header.h"

int	count_number_len(int n)
{
    int count;

    count = 1;
    while (n > 9)
    {
        n = n / 10;
        count++;
    }
    return (count);
}
int count_len(t_stack *stack)
{
    int len;

	if (!stack)
		return (-1);
    len = 0;
    while (stack)
    {
        stack = stack->next;
        len++;
    }
    return (len);
}

double	compute_disorder(t_stack	*stack)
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
int ft_sqrt(int nbr)
{
    int i;

    i = 1;
    while (i <= nbr / i)
	{
		if (i * i == nbr)
			return (i);
		i++;
	}
    return (i - 1);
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
