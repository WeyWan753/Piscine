/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strs_to_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your42login <your42login@student.42kl.edu  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/22 11:52:07 by your42login       #+#    #+#             */
/*   Updated: 2025/08/25 01:07:19 by your42login      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_stock_str.h"

struct s_stock_str *ft_strs_to_tab(int ac, char **av)
{
	int i = 0;
	t_stock_str *arr = malloc((ac + 1) * sizeof(struct s_stock_str));
	if(!arr)
		return NULL;
	int size;
	char *str;
	int	str_size;
	char *temp_str;
	t_stock_str temp;
	while(i < ac)
	{
		size = 0;
		while(av[i][size])
			size++;
		str = av[i];
		temp.size = size;
		temp.str = str;
		str_size = 0;
		while(str[str_size])
			str_size++;
		temp_str = malloc((str_size + 1) * sizeof(char));
		temp_str[str_size] = '\0';
		while((--str_size) >= 0)
			temp_str[str_size] = str[str_size];
		temp.copy = temp_str;
		arr[i] = temp;
		i++;
	}
	t_stock_str last = {1,"0","0"};
	arr[i] = last;
	return arr;

}



/*
int main()
{
	char *arr_of_strings[3];
	arr_of_strings[0] = "123";
	arr_of_strings[1] = "aaaaaa";
	arr_of_strings[2] = "bbbb";
	t_stock_str *arr = ft_strs_to_tab(3,arr_of_strings);
	ft_show_tab(arr);
	
}*/
