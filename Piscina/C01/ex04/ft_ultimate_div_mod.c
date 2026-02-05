/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gnascime <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 15:18:20 by gnascime          #+#    #+#             */
/*   Updated: 2026/02/04 19:46:26 by gnascime         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	ft_ultimate_div_mod(int *a, int *b)
{
	int	temp_a;

	temp_a = *a;
	*a = *a / *b;
	*b = temp_a % *b;
}
/*#include<stdio.h>
int main (void)
{
	int a = 10;
	int b = 3;
	ft_ultimate_div_mod(&a, &b);
	printf("Divisão: %d\n", a);
	printf("Resto: %d\n", b);
	return 0;
}*/
