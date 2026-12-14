/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lseabra- <lseabra-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 16:06:59 by lseabra-          #+#    #+#             */
/*   Updated: 2026/12/14 17:08:08 by lseabra-         ###   ########.fr       */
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
}

int	main(void)
{

	testSwap();
	return (0);
}
