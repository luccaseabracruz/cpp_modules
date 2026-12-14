/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lseabra- <lseabra-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/09 10:31:34 by lucca             #+#    #+#             */
/*   Updated: 2026/12/14 16:51:40 by lseabra-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WHATEVER_HPP
# define WHATEVER_HPP

# define RESET "\033[0m"
# define GREEN "\033[32m"
# define RED "\033[31m"
# define YELLOW "\033[33m"

template <typename T>
void	swap(T& a, T& b)
{
	T	tmp = a;
	a = b;
	b = tmp;
	return ;
};

template <typename T>
T	min(T a, T b)
{ return (a < b ? a : b); }

template <typename T>
T	max(T a, T b)
{ return (a > b ? a : b); }

#endif
