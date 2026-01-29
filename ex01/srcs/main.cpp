/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njooris <njooris@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 14:11:04 by njooris           #+#    #+#             */
/*   Updated: 2026/01/29 13:37:48 by njooris          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "templates.hpp"

void	add(int& val)
{
	val++;
}

int main(void)
{
	int	array[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
	
	iter(array, 10, add);
	for (int i = 0; i < 10; i++)
	{
		std::cout << array[i] << ",";
	}
	std::cout << std::endl;
	iter(array, 10, addT<int>);
	for (int i = 0; i < 10; i++)
	{
		std::cout << array[i] << ",";
	}
	return 0;
}