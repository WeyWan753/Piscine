/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_show_tab.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your42login <your42login@student.42kl.edu  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/25 01:08:06 by your42login       #+#    #+#             */
/*   Updated: 2025/08/25 01:09:19 by your42login      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

struct s_stock_str *ft_strs_to_tab(int ac, char **av);

void	ft_show_tab(struct s_stock_str *par)
{
	while(*(*par).str != '0')
	{
		printf("%s\n",(*par).str);
		printf("%d\n",(*par).size);
		printf("%s\n",(*par).copy);
		par++;
	}

}
