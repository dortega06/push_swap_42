/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_radix.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dortega- <dortega-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/15 11:30:09 by dortega-          #+#    #+#             */
/*   Updated: 2025/07/15 15:44:06 by dortega-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../Inc/push_swap.h"

void	printlist(t_list *head)
{
	t_list	*tmp;

	tmp = head;
	while (tmp != NULL)
	{
		ft_putnbr_fd(tmp->content, 1);
		ft_putendl_fd("", 1);
		tmp = tmp->next;
	}
}

void	handle_min_top(t_list **stack_a)
{
	ra(stack_a);
	sa(stack_a);
	rra(stack_a);
}

void	handle_next_min_top(t_list **stack_a)
{
	t_list	*head;

	head = *stack_a;
	if (head->next->index == get_min(stack_a, -1))
		sa(stack_a);
	else
		rra(stack_a);
}

void	handle_remaining(t_list **stack_a)
{
	t_list	*head;
	int		min;

	head = *stack_a;
	min = get_min(stack_a, -1);
	if (head->next->index == min)
		ra(stack_a);
	else
	{
		sa(stack_a);
		rra(stack_a);
	}
}
