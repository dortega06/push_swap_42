/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   r_rotate.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dortega- <dortega-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/26 15:24:32 by dortega-          #+#    #+#             */
/*   Updated: 2025/07/10 13:54:06 by dortega-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../Inc/push_swap.h"

void	ft_reverse(t_list **stack)
{
	t_list	*last;
	t_list	*prev;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	last = *stack;
	prev = NULL;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	if (prev)
		prev->next = NULL;
	last->next = *stack;
	*stack = last;
}

void	rra(t_list **stack_a)
{
	ft_reverse(stack_a);
	if (write(1, "rra\n", 4) < 0)
	{
		ft_free(stack_a);
		ft_error();
	}
}

void	rrb(t_list **stack_b)
{
	ft_reverse(stack_b);
	if (write(1, "rrb\n", 4) < 0)
	{
		ft_free(stack_b);
		ft_error();
	}
}

void	rrr(t_list **stack_a, t_list **stack_b)
{
	ft_reverse(stack_a);
	ft_reverse(stack_b);
	if (write(1, "rrr\n", 4) < 0)
	{
		ft_free(stack_a);
		ft_free(stack_b);
		ft_error();
	}
}
