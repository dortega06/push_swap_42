/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dortega- <dortega-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/11 14:04:39 by dortega-          #+#    #+#             */
/*   Updated: 2025/07/09 14:54:13 by dortega-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../Inc/push_swap.h"

void	rotate(t_list **stack)
{
	t_list	*first;
	t_list	*last;

	if (*stack == NULL || (*stack)->next == NULL)
		return ;
	first = *stack;
	last = *stack;
	while (last->next != NULL)
		last = last->next;
	*stack = first->next;
	last->next = first;
	first->next = NULL;
}

void	ra(t_list **a)
{
	rotate(a);
	if (write(1, "ra\n", 3) < 0)
	{
		ft_free(a);
		ft_error();
	}
}

void	rb(t_list **b)
{
	rotate(b);
	if (write(1, "rb\n", 3) < 0)
	{
		ft_free(b);
		ft_error();
	}
}

void	rr(t_list **a, t_list **b)
{
	rotate(a);
	rotate(b);
	if (write(1, "rr\n", 3) < 0)
	{
		ft_free(a);
		ft_free(b);
		ft_error();
	}
}
