/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dortega- <dortega-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/03 13:47:20 by dortega-          #+#    #+#             */
/*   Updated: 2025/07/09 14:56:35 by dortega-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../Inc/push_swap.h"

void	ft_moves(t_list **stack)
{
	t_list	*first;
	t_list	*second;

	if (*stack == NULL || (*stack)->next == NULL)
		return ;
	first = *stack;
	second = (*stack)->next;
	*stack = second;
	first->next = second->next;
	second->next = first;
}

void	sa(t_list **a)
{
	if (*a == NULL)
		return ;
	ft_moves(a);
	if (write(1, "sa\n", 3) < 0)
	{
		ft_free(a);
		ft_error();
	}
}

void	sb(t_list **b)
{
	if (*b == NULL)
		return ;
	ft_moves(b);
	if (write(1, "sb\n", 3) < 0)
	{
		ft_free(b);
		ft_error();
	}
}

void	ss(t_list **a, t_list **b)
{
	ft_moves(a);
	ft_moves(b);
	if (write(1, "ss\n", 3) < 0)
	{
		ft_free(a);
		ft_free(b);
		ft_error();
	}
}
