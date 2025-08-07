/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dortega- <dortega-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/14 15:12:30 by dortega-          #+#    #+#             */
/*   Updated: 2025/07/16 12:20:50 by dortega-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
# include "../library/libft/libft.h"

typedef struct stack
{
	int				content;
	int				index;
	struct stack	*next;
}					t_list;

int				is_duplicate_number(int argc, char **argv);
int				is_args_number(int argc, char **argv);
void			ft_check_args(int argc, char **argv);
void			ft_error(void);
void			ft_free(t_list **stack);

int				push(t_list **stack_to, t_list **stack_from);
void			pa(t_list **stack_a, t_list **stack_b);
void			pb(t_list **stack_a, t_list **stack_b);

void			ft_moves(t_list **stack);
void			sa(t_list **a);
void			sb(t_list **b);
void			ss(t_list **a, t_list **b);

void			rotate(t_list **stack);
void			ra(t_list **a);
void			rb(t_list **b);
void			rr(t_list **a, t_list **b);

void			ft_reverse(t_list **stack);
void			rra(t_list **stack_a);
void			rrb(t_list **stack_b);
void			rrr(t_list **stack_a, t_list **stack_b);

void			index_stack(t_list **stack);
t_list			*ft_lstnew(int content);
void			ft_lstadd_front(t_list **stack, t_list *new);
t_list			*ft_lstlast(t_list *head);
void			ft_lstadd_back(t_list **stack, t_list *new);
int				ft_lstsize(t_list *head);

void			ft_free_args(char **str);
int				is_sorted(t_list **stack);
int				get_distance(t_list **stack, int index);
void			make_top(t_list **stack, int distance);
void			free_stack(t_list **stack);

void			printlist(t_list *head);
void			handle_min_top(t_list **stack_a);
void			handle_next_min_top(t_list **stack_a);
void			handle_remaining(t_list **stack_a);

int				get_min(t_list **stack, int val);
void			sort_5(t_list **stack_a, t_list **stack_b);
void			simple_sort(t_list **stack_a, t_list **stack_b);

void			radix_sort(t_list **stack_a, t_list **stack_b);
int				main(int argc, char **argv);
#endif
