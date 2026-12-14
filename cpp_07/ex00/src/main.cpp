/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lseabra- <lseabra-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 16:06:59 by lseabra-          #+#    #+#             */
/*   Updated: 2026/12/14 17:27:00 by lseabra-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "whatever.hpp"

static void	printHeader(const std::string& name)
{
	std::cout
		<< YELLOW
		<< "======================= " << name << " =======================\n"
		<< RESET;
}

static void	testSwap(void)
{
	printHeader("swap()");
	int	a = 0;
	int	b = 42;

	std::cout << "Before the swap\n";
	std::cout << "a: " << a << '\n';
	std::cout << "b: " << b << '\n';
	::swap(a, b);
	std::cout << "After the swap\n";
	std::cout << "a: " << a << '\n';
	std::cout << "b: " << b << '\n';
	std::cout << '\n';
}

static void	testMin(void)
{
	printHeader("min()");
	int	a = 24;
	int	b = 42;

	std::cout << "::min( " << a << ", " << b << " ) = " << ::min(a, b) << "\n";
	std::cout << "::min( " << b << ", " << a << " ) = " << ::min(b, a) << "\n";
	std::cout << "::min( " << a << ", " << a << " ) = " << ::min(a, a) << "\n";
	std::cout << "::min( " << b << ", " << b << " ) = " << ::min(b, b) << "\n\n";
}

static void	testMax(void)
{
	printHeader("max()");
	int	a = 24;
	int	b = 42;

	std::cout << "::max( " << a << ", " << b << " ) = " << ::max(a, b) << "\n";
	std::cout << "::max( " << b << ", " << a << " ) = " << ::max(b, a) << "\n";
	std::cout << "::max( " << a << ", " << a << " ) = " << ::max(a, a) << "\n";
	std::cout << "::max( " << b << ", " << b << " ) = " << ::max(b, b) << "\n\n";
}

int	main(void)
{

	testSwap();
	testMin();
	testMax();
	return (0);
}
