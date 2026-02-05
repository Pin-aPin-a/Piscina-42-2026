/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gnascime <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/01 14:00:32 by gnascime          #+#    #+#             */
/*   Updated: 2026/02/04 20:01:16 by gnascime         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	ft_sort_int_tab(int *tab, int size)
{
	int	temporaria;
	int	inicio;
	int	comparador;

	comparador = 0;
	inicio = 0;
	while (inicio < size - 1)
	{
		while (inicio < size - comparador - 1)
		{
			if (tab[inicio] > tab[inicio +1])
			{
				temporaria = tab[inicio];
				tab[inicio] = tab[inicio +1];
				tab[inicio + 1] = temporaria;
			}
			inicio++;
		}
		comparador++;
	}
}
/*#include<stdio.h>
int main() {
    int arr[] = {5, 4, 2, 10};
    int size = sizeof(arr)/sizeof(arr[0]);

    ft_sort_int_tab(arr, size);

    for(int i=0; i<size; i++)
        printf("%d ", arr[i]);
    printf("\n");

    return 0;
}*/
