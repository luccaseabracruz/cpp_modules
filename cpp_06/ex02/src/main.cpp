/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lucca <lucca@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 12:18:32 by lucca             #+#    #+#             */
/*   Updated: 2026/12/11 17:19:56 by lucca            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include <iostream>
#include <sstream>
#include <string>
#include <time.h>
#include <cstdlib>

static bool	identifyPointerAs(Base *object, const std::string& expected)
{
	std::ostringstream	output;
	std::streambuf		*original = std::cout.rdbuf(output.rdbuf());

	identify(object);
	std::cout.rdbuf(original);
	return (output.str() == expected);
}

static bool	identifyReferenceAs(Base& object, const std::string& expected)
{
	std::ostringstream	output;
	std::streambuf		*original = std::cout.rdbuf(output.rdbuf());

	identify(object);
	std::cout.rdbuf(original);
	return (output.str() == expected);
}

static bool	reportTest(const std::string& description, bool passed)
{
	std::cout << (passed ? "[PASS] " : "[FAIL] ") << description << std::endl;
	return (passed);
}

int	main()
{
	Base* ptr;
	A	a;
	B	b;
	C	c;
	Base	base;
	bool	testsPassed = true;
	
	std::srand(time(0));

	std::cout << "=== identify(Base*) tests ===" << std::endl;
	testsPassed = reportTest("identifies A", identifyPointerAs(&a, "A\n")) && testsPassed;
	testsPassed = reportTest("identifies B", identifyPointerAs(&b, "B\n")) && testsPassed;
	testsPassed = reportTest("identifies C", identifyPointerAs(&c, "C\n")) && testsPassed;
	testsPassed = reportTest("handles a null pointer", identifyPointerAs(NULL, "")) && testsPassed;
	testsPassed = reportTest("does not identify a base-only object", identifyPointerAs(&base, "")) && testsPassed;

	std::cout << "\n=== identify(Base&) tests ===" << std::endl;
	testsPassed = reportTest("identifies A", identifyReferenceAs(a, "A\n")) && testsPassed;
	testsPassed = reportTest("identifies B", identifyReferenceAs(b, "B\n")) && testsPassed;
	testsPassed = reportTest("identifies C", identifyReferenceAs(c, "C\n")) && testsPassed;
	testsPassed = reportTest("does not identify a base-only object", identifyReferenceAs(base, "")) && testsPassed;

	std::cout << "\n=== generate() test ===" << std::endl;
	ptr = generate();
	testsPassed = reportTest("generates an object identified as A, B, or C",
		identifyPointerAs(ptr, "A\n")
		|| identifyPointerAs(ptr, "B\n")
		|| identifyPointerAs(ptr, "C\n")) && testsPassed;

	if (testsPassed)
	{
		std::cout << "\n=== Demonstration ===" << std::endl;
		std::cout << "Generated object's type: ";
		identify(ptr);
		std::cout << "Reference examples:" << std::endl;
		identify(a);
		identify(b);
		identify(c);
	}
	delete ptr;
	if (!testsPassed)
		return (1);
	std::cout << "\nAll tests passed." << std::endl;
	return (0);
}
