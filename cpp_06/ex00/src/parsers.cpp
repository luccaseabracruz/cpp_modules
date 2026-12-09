/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsers.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lseabra- <lseabra-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 13:34:50 by lseabra-          #+#    #+#             */
/*   Updated: 2026/12/09 16:21:43 by lseabra-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include <cctype>
#include <cerrno>
#include <cstdlib>
#include <limits>
#include <stdexcept>
#include <string>

void	parseScalarType(ScalarData& dt)
{
	const	std::string str = std::string(dt.literal);
	size_t	len = str.length();

	if (len == 1 && !std::isdigit(str[0]))
	{
		dt.type = CHAR;
		return ;
	}
	else if (str == "nan" || str == "nanf"
			|| str == "inf" || str == "inff" || str == "+inf" || str == "+inff"
			|| str == "-inf" || str == "-inff" )
		dt.type = PSEUDO_LITERAL;
	else
	{
		dt.type = INT;
		for (size_t i = (str[0] == '+' || str[0] == '-'); i < len; ++i)
		{
			if (std::isdigit(str[i]))
				continue ;
			else if (str[i] == '.' && dt.type == INT
				&& ((i > 0 && std::isdigit(str[i - 1])) || (i + 1 < len && std::isdigit(str[i + 1]))))
			{
				dt.type = DOUBLE;
			}
			else if (str[i] == 'f' && !str[i + 1] && dt.type == DOUBLE)
				dt.type = FLOAT;
			else
				throw std::invalid_argument("parseScalarType(): " + str);
		}
	}
}

void	parseChar(ScalarData& dt)
{
	char	c = dt.literal[0];

	if (c < std::numeric_limits<char>::min() || c > std::numeric_limits<char>::max())
		throw std::range_error("parseChar(): impossible to convert literal into char");
	dt.num = static_cast<double>(c);
}

void	parseInt(ScalarData& dt)
{
	char*	end = NULL;
	errno = 0;
	long	longValue = std::strtol(dt.literal, &end, 10);
	int		intValue;

	if (end && *end)
		throw std::invalid_argument("parseInt(): " + std::string(dt.literal));
	if (errno == ERANGE)
		throw std::range_error("parseInt(): literal is outside the range of long");
	if (longValue < std::numeric_limits<int>::min() || longValue > std::numeric_limits<int>::max())
		throw std::range_error("parseInt(): impossible to convert string into int");
	intValue = static_cast<int>(longValue);
	dt.num = static_cast<double>(intValue);
}

void	parseFloat(ScalarData& dt)
{
	char*	end = NULL;
	errno = 0;
	double	doubleValue = std::strtod(dt.literal, &end);
	float	floatValue;

	if (end && *end && *end != 'f')
		throw std::invalid_argument("parseFloat(): " + std::string(dt.literal));
	if (errno == ERANGE)
		throw std::range_error("parseFloat(): literal is outside the range of double");
	if (doubleValue < -std::numeric_limits<float>::max() || doubleValue > std::numeric_limits<float>::max())
		throw std::range_error("parseFloat(): impossible to convert literal into float");
	floatValue = static_cast<float>(doubleValue);
	dt.num = static_cast<double>(floatValue);
}

void	parseDouble(ScalarData& dt)
{
	char*	end = NULL;
	errno = 0;
	double	doubleValue = std::strtod(dt.literal, &end);

	if (end && *end && *end != 'f' && *(end + 1) == 0)
		throw std::invalid_argument("parseDouble(): " + std::string(dt.literal));
	if (errno == ERANGE)
		throw std::range_error("parseDouble(): impossible to convert literal into double");
	dt.num = doubleValue;
}

void	parsePseudoLiteral(ScalarData& dt)
{
	const std::string str(dt.literal);

	if (str == "nan" || str == "nanf")
		dt.num = std::numeric_limits<double>::quiet_NaN();
	else if (str == "inf" || str == "inff" || str == "+inf" || str == "+inff")
		dt.num = std::numeric_limits<double>::infinity();
	else if (str == "-inf" || str == "-inff")
		dt.num = -std::numeric_limits<double>::infinity();
}
