/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njooris <njooris@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 13:53:55 by njooris           #+#    #+#             */
/*   Updated: 2026/01/30 10:50:50 by njooris          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <iostream>

template <typename T>
class	Array
{
	private:
		T* 				array_;
		unsigned int	size_;
	public:
		Array();
		Array(unsigned int size);
		Array(Array const& toCopy);
		~Array();
		
		Array const& 	operator=(Array const& toCopy);
		T const&		operator[](unsigned int index) const;
		T& 				operator[](std::size_t index);
		
		unsigned int size() const;
};

# include "Array.tpp"

#endif