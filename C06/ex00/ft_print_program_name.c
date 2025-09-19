/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_program_name.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your42login <your42login@student.42kl.edu  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 13:18:57 by your42login       #+#    #+#             */
/*   Updated: 2025/08/20 23:12:45 by your42login      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

int	main(int argc, char **argv)
{
	(void) argc;
	while (**argv && ((*argv)++, 1))
		write(1, *argv - 1, 1);
	write(1, "\n", 1);
	return (0);
}
