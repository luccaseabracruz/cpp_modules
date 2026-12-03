/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lseabra- <lseabra-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/01 17:18:52 by lucca             #+#    #+#             */
/*   Updated: 2026/12/03 19:26:57 by lseabra-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "Intern.hpp"

Intern::Intern(){}

Intern::Intern(const Intern& other)
{
	*this = other;
}

Intern&	Intern::operator=(const Intern& other)
{
	(void)	other;

	return (*this);
}

Intern::~Intern(){}

const char*	Intern::UnknownFormException::what() const throw()
{
	return ("Intern: cannot create form: unknown form name.");
}

AForm	*Intern::makeForm(const std::string& name, const std::string& target) const
{
	std::size_t	tableLen = sizeof(_table) / sizeof(_table[0]);

	for (std::size_t i = 0; i < tableLen; i++)
	{
		if (_table[i].name == name)
		{
			std::cout << "Intern creates " << name << ".\n";
			return ((this->*_table[i].createFunction)(target));
		}
	}

	UnknownFormException	e;
	std::cerr << "Error: " << e.what() << '\n';
	throw e;
}

AForm	*Intern::createShrubberyCreation(const std::string& target) const
{
	return (new ShrubberyCreationForm(target));
}

AForm	*Intern::createPresidentialPardon(const std::string& target) const
{
	return (new PresidentialPardonForm(target));
}

AForm	*Intern::createRobotomyRequest(const std::string& target) const
{
	return (new RobotomyRequestForm(target));
}

const Intern::Recipe Intern::_table[3] = {
	{"shrubbery creation", &Intern::createShrubberyCreation},
	{"presidential pardon", &Intern::createPresidentialPardon},
	{"robotomy request", &Intern::createRobotomyRequest}
};
