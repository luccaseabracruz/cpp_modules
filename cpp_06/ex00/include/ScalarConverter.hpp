/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lucca <lucca@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 19:22:53 by lucca             #+#    #+#             */
/*   Updated: 2026/10/08 14:52:34 by lucca            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCALARCONVERTER_HPP
# define SCALARCONVERTER_HPP

# include <iostream>
# include <string>

class	ScalarConverter
{
	private:
		ScalarConverter();
		ScalarConverter(const ScalarConverter& other);
		ScalarConverter&	operator=(const ScalarConverter& other);
		~ScalarConverter();

	public:
		static void	convert(const char* literal);
};

enum	ScalarType
{
	CHAR,
	INT,
	FLOAT,
	DOUBLE,
	PSEUDO_LITERAL
};

struct	ScalarData
{
	const char*	literal;
	std::string	strValues[4];
	ScalarType	type;
	double		num;
};

// parsers.cpp
void	parseScalarType(ScalarData& dt);
void	parseChar(ScalarData& dt);
void	parseInt(ScalarData& dt);
void	parseFloat(ScalarData& dt);
void	parseDouble(ScalarData& dt);
void	parsePseudoLiteral(ScalarData& dt);

// printers.cpp
void	printChar(const double& num);
void	printInt(const double& num);
void	printFloat(const double& num);
void	printDouble(const double& num);

#endif
