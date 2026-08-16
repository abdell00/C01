/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abbounsi <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/15 16:03:19 by abbounsi          #+#    #+#             */
/*   Updated: 2026/08/15 20:13:32 by abbounsi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_rev_int_tab(int *tab, int size)
{
	int	first;
	int	last;
	int	cup;

	first = 0;
	last = size - 1;
	while (first < last)
	{
		cup = tab[first];
		tab[first] = tab[last];
		tab[last] = cup;
		first ++;
		last --;
	}
}
