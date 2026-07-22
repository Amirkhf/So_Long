/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amkhelif <amkhelif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 10:48:58 by amkhelif          #+#    #+#             */
/*   Updated: 2026/01/29 12:18:07 by amkhelif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../mandatory/includes/so_long.h"

int	ft_isalpha(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (!(str[i] == '0' || str[i] == '1' || str[i] == 'C' || str[i] == 'E'
				|| str[i] == 'P' || str[i] == '\n' || str[i] == 'X'))
			return (write(2, "Error\nInvalid character detected\n", 33), 1);
		i++;
	}
	return (0);
}

/*int main (void)
{
	char c = 126;
	printf("%d",ft_isalpha(c));
}*/
