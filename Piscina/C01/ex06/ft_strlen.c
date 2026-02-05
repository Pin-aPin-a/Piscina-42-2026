/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gnascime <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 20:43:19 by gnascime          #+#    #+#             */
/*   Updated: 2026/02/04 19:51:03 by gnascime         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	ft_strlen(char *str)
{
	int	inicio;

	inicio = 0;
	while
		(str[inicio] != '\0')
	{
		inicio++;
}
return (inicio);
}
/*#include<stdio.h>
int main()
{
	char texto[] = "Oláao!";
	int tamanho;
	tamanho = ft_strlen(texto);
	printf("%d", tamanho);
	return 0;
}*/
