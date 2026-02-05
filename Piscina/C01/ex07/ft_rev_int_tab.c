/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gnascime <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 19:36:34 by gnascime          #+#    #+#             */
/*   Updated: 2026/02/04 19:52:26 by gnascime         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	ft_rev_int_tab(int *tab, int size)
{
	int	temp;
	int	inicio;

	inicio = 0;
	while (inicio < size / 2)
	{
		temp = tab[inicio];
		tab[inicio] = tab[size - 1 - inicio];
		tab[size - 1 - inicio] = temp;
		inicio++;
	}
}
/*#include<stdio.h>
int main (void)
{
	int array[] = {1, 2, 3, 4};
	int size;//vai guardar o tamando do array
	int controle;//vai controlar os loops

	size = 4;
	
	printf("Array original:\n");
	controle = 0;
	while(controle < size)
	{
		printf("%d", array[controle]);
		controle++;
	}

	ft_rev_int_tab(array, size);

	printf("\n\nArray invertido:\n");
	controle = 0;
	while(controle < size)
	{
		printf("%d", array[controle]);
		controle++;
	}
	printf("\n");
	return(0);
}*/
