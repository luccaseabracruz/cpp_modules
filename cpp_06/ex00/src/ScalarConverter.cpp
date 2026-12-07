/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lseabra- <lseabra-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 19:26:03 by lucca             #+#    #+#             */
/*   Updated: 2026/12/07 13:25:19 by lseabra-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include <stdexcept>

ScalarConverter::ScalarConverter(){}
ScalarConverter::ScalarConverter(const ScalarConverter& other)
{
	*this = other;
}
ScalarConverter&	ScalarConverter::operator=(const ScalarConverter& other)
{
	(void)other;
	return (*this);
}
ScalarConverter::~ScalarConverter(){}

void	ScalarConverter::convert(const char* literal)
{
	ScalarData	dt = {literal, {"char: ", "int: ", "float: ", "double: "}, INT, 0};
	void (*parseFunctions[5])(ScalarData&) = {
		parseChar, parseInt, parseFloat, parseDouble, parsePseudoLiteral
	};
	void (*printFunctions[4])(const double&) = {
		printChar, printInt, printFloat, printDouble,
	};

	if (!literal)
		throw std::invalid_argument("ScalarConverter::convert: pointer argument passed as parameter has Null value");
	if (!*literal)
		throw std::invalid_argument("ScalarConverter::convert: argument passed is empty");
	parseScalarType(dt);
	parseFunctions[dt.type](dt);
	for (size_t i = 0; i < sizeof(printFunctions)/sizeof(printFunctions[0]); ++i)
		printFunctions[i](dt.num);
}
