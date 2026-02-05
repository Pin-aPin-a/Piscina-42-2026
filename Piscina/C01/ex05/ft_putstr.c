/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gnascime <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 16:16:01 by gnascime          #+#    #+#             */
/*   Updated: 2026/02/04 19:48:58 by gnascime         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include<unistd.h>

void	ft_putstr(char *str)
{
	int	inicio;

	inicio = 0;
	while
	(str[inicio] != '\0')
	{
		write(1, &str[inicio], 1);
		inicio++;
}
}
/*#include<stdio.h>
int main (void)
{
    ft_putstr("Olá");
    return (0);
}*/
