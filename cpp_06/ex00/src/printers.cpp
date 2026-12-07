/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printers.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lseabra- <lseabra-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 00:00:00 by lseabra-          #+#    #+#             */
/*   Updated: 2026/12/07 00:00:00 by lseabra-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include <iomanip>
#include <iostream>
#include <limits>

void	printChar(const double& num)
{
	std::cout << "char: ";
	if (num != num || num < 0 || num > 127)
		std::cout << "impossible";
	else if (num < 32 || num == 127)
		std::cout << "Non displayable";
	else
		std::cout << '\'' << static_cast<char>(num) << '\'';
	std::cout << std::endl;
}

void	printInt(const double& num)
{
	std::cout << "int: ";
	if (num != num
		|| num < static_cast<double>(std::numeric_limits<int>::min())
		|| num > static_cast<double>(std::numeric_limits<int>::max()))
	{
		std::cout << "impossible";
	}
	else
		std::cout << static_cast<int>(num);
	std::cout << std::endl;
}

void	printFloat(const double& num)
{
	const double	infinity = std::numeric_limits<double>::infinity();

	std::cout << "float: ";
	if (num != infinity && num != -infinity
		&& (num < -std::numeric_limits<float>::max() || num > std::numeric_limits<float>::max()))
	{
		std::cout << "impossible";
	}
	else
		std::cout << std::fixed << std::setprecision(1) << static_cast<float>(num) << 'f';
	std::cout << std::endl;
}

void	printDouble(const double& num)
{
	const double	infinity = std::numeric_limits<double>::infinity();

	std::cout << "double: ";
	if (num != infinity && num != -infinity
		&& (num < -std::numeric_limits<double>::max() || num > std::numeric_limits<double>::max()))
		std::cout << "impossible";
	else
		std::cout << std::fixed << std::setprecision(1) << static_cast<double>(num);
	std::cout << std::endl;
}
