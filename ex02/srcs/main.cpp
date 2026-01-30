/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njooris <njooris@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 14:11:04 by njooris           #+#    #+#             */
/*   Updated: 2026/01/30 10:52:42 by njooris          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Array.hpp"

void	test1()
{
	std::cout << "test 1 :" << std::endl;
	Array<int>		arrayInt(10);

	for (int i = 0; i < 10; i++)
	{
		arrayInt[i] = i;
	}
	for (int i = 0; i < 10; i++)
	{
		std::cout << arrayInt[i];
	}
	std::cout << std::endl;
}

void	test2()
{
	std::cout << "test 2 :" << std::endl;
	Array<char>		arrayChar(10);
	char			c = 'a';
	
	for (int i = 0; i < 10; i++)
	{
		arrayChar[i] = c + i;
	}
	for (int i = 0; i < 10; i++)
	{
		std::cout << arrayChar[i];
	}
	std::cout << std::endl;
}

void	test3()
{
	std::cout << "test 3 :" << std::endl;
	Array<char>		arrayChar(10);
	
	try
	{
		std::cout << arrayChar[11];
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
}

int main(void)
{
	test1();
	std::cout << std::endl;
	test2();
	std::cout << std::endl;
	test3();
	return 0;
}