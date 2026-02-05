/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gnascime <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 13:44:50 by gnascime          #+#    #+#             */
/*   Updated: 2026/02/04 19:42:56 by gnascime         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	ft_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}
/*#include <stdio.h>
int main ()
{ 	int a = 10;
	int b = 20;
	printf("Antes: a=%d, b=%d\n", a ,b);
	ft_swap(&a, &b);
	printf("Agora: a=%d, b=%d", a, b);
	return 0;
}*/
