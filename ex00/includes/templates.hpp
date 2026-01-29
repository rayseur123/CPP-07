/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   templates.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njooris <njooris@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 12:50:47 by njooris           #+#    #+#             */
/*   Updated: 2026/01/28 12:51:06 by njooris          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef TEMPLATES_HPP
#define TEMPLATES_HPP

template <typename T>void swap(T& x, T& y)
{
	T	z = x;
		x = y;
		y = z;
}

template <typename T>T min(T x, T y)
{
	if (x < y)
		return (x);
	return (y);
}

template <typename T>T max(T x, T y)
{
	if (x > y)
		return (x);
	return (y);
}

#endif