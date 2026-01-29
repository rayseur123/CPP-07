/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   templates.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njooris <njooris@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 13:20:37 by njooris           #+#    #+#             */
/*   Updated: 2026/01/29 13:37:38 by njooris          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef TEMPLATES_HPP
#define TEMPLATES_HPP

template <typename T, typename U>
void iter(T* array, int const len, void (*f)(U& param))
{
	for (int i = 0; i < len; i++)
	{
		f(array[i]);
	}	
}

template <typename T>
void	addT(T& val)
{
	val++;
}

#endif