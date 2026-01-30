/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njooris <njooris@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 14:09:13 by njooris           #+#    #+#             */
/*   Updated: 2026/01/30 10:51:53 by njooris          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_TPP
#define ARRAY_TPP

#include "Array.hpp"
#include <iostream>
#include <stdexcept>

template <typename T>
Array<T>::Array()
: size_(0)
{
	array_ = new T[0];
}

template <typename T>
Array<T>::Array(unsigned int size)
: size_(size)
{
	array_ = new T[size];
}

template <typename T>
Array<T>::Array(Array<T> const& toCopy)
: size_(toCopy.size_)
{
	array_ = new T[toCopy.size()];
	for (unsigned int i = 0; i < toCopy.size(); i++)
	{
		array_[i] = toCopy.array_[i];
	}
}

template <typename T>
Array<T>::~Array()
{
	delete[] array_;
}
		
template <typename T>
Array<T> const& Array<T>::operator=(Array<T> const& toCopy)
{
	delete[] array_;
	array_ = new T[toCopy.size()];
	for (unsigned int i = 0; i < toCopy.size(); i++)
	{
		array_[i] = toCopy.array_[i];
	}
}

template <typename T>
T const&	Array<T>::operator[](unsigned int index) const
{
	if (index >= size_)
	{
		throw (std::out_of_range("out of range error"));
	}
	return (array_[index]);
}

template <typename T>
T& Array<T>::operator[](std::size_t index)
{
	if (index >= size_)
	{
		throw (std::out_of_range("out of range error"));
	}
	return (array_[index]);
}

template <typename T>
unsigned int Array<T>::size() const
{
	return (size_);
}

#endif