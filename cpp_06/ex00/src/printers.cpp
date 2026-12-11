/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printers.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lucca <lucca@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 00:00:00 by lseabra-          #+#    #+#             */
/*   Updated: 2026/12/11 16:55:32 by lucca            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include <iomanip>
#include <iostream>
#include <limits>
#include <cmath>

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
	const double			infinity = std::numeric_limits<double>::infinity();
	float					numFloat = static_cast<float>(num);
	std::ios_base::fmtflags	oldFlags = std::cout.flags();
	std::streamsize			oldPrec = std::cout.precision();

	std::cout << "float: ";
	if (num != infinity && num != -infinity
		&& (num < -std::numeric_limits<float>::max() || num > std::numeric_limits<float>::max()))
	{
		std::cout << "impossible";
	}
	else if (numFloat == std::floor(numFloat))
	{
		std::cout << std::fixed << std::setprecision(1) << numFloat << 'f';
	}
	else
	{
		std::cout.unsetf(std::ios_base::floatfield);
		std::cout << std::setprecision(std::numeric_limits<float>::digits10)
			<< numFloat << 'f';
	}
	std::cout << std::endl;
	std::cout.flags(oldFlags);
	std::cout.precision(oldPrec);
}

void	printDouble(const double& num)
{
	const double	infinity = std::numeric_limits<double>::infinity();
	std::ios_base::fmtflags	oldFlags = std::cout.flags();
	std::streamsize			oldPrec = std::cout.precision();

	std::cout << "double: ";
	if (num != infinity && num != -infinity
		&& (num < -std::numeric_limits<double>::max() || num > std::numeric_limits<double>::max()))
	{
		std::cout << "impossible";
	}
	else if (num == std::floor(num))
	{
		std::cout << std::fixed << std::setprecision(1) << num;
	}
	else
	{
		std::cout.unsetf(std::ios_base::floatfield);
		std::cout << std::setprecision(std::numeric_limits<double>::digits10)
			<< num;
	}
	std::cout << std::endl;
	std::cout.flags(oldFlags);
	std::cout.precision(oldPrec);
}
