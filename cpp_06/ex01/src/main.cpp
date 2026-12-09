/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lseabra- <lseabra-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/09 10:01:47 by lucca             #+#    #+#             */
/*   Updated: 2026/12/09 13:22:36 by lseabra-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Data.hpp"
#include "Serializer.hpp"
#include <iostream>
#include <stdint.h>

int	main()
{
	uintptr_t	nPtr;
	std::string name = "Strange Structure";
	Data		data(name);
	Data*		dataPtr;

	nPtr = Serializer::serialize(&data);
	dataPtr = Serializer::deserialize(nPtr);
	if (dataPtr != &data || dataPtr->getName() != name)
	{
		std::cerr << "Error: pointer round-trip failed" << std::endl;
		return (1);
	}
	name = "Updated through serialized pointer";
	*dataPtr = Data(name);
	if (data.getName() != name)
	{
		std::cerr << "Error: deserialized pointer does not refer to original data" << std::endl;
		return (1);
	}
	if (Serializer::deserialize(Serializer::serialize(NULL)) != NULL)
	{
		std::cerr << "Error: null pointer round-trip failed" << std::endl;
		return (1);
	}
	std::cout << "Original Data address: " << &data << std::endl;
	std::cout << "Deserialized Data address: " << dataPtr << std::endl;
	std::cout << "Pointer round-trip: ";
	if (&data == dataPtr)
		std::cout << "OK";
	else
		std::cout << "KO";
	std::cout << std::endl;

	return (0);
}
