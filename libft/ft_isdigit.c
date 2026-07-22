/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amkhelif <amkhelif@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 11:14:28 by amkhelif          #+#    #+#             */
/*   Updated: 2026/01/28 19:13:57 by amkhelif         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../mandatory/includes/so_long.h"

int	ft_isdigit(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] >= '0' && str[i] <= '9')
			return (write(2, "Error\nUnexpected digit found\n", 29), 1);
	}
	return (0);
}

/*int	main(void)
{
	printf("%d\n", ft_isdigit(0));
	printf("%d\n", ft_isdigit('0'));
	printf("%d\n", ft_isdigit('5'));
	printf("%d\n", ft_isdigit('a'));
	printf("%d\n", ft_isdigit('9'));
	printf("%d\n", ft_isdigit(57));
	printf("%d\n", ft_isdigit(-1));
	return (0);
}*/
