/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lseabra- <lseabra-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/01 17:15:26 by lucca             #+#    #+#             */
/*   Updated: 2026/12/03 18:12:57 by lseabra-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INTERN_HPP 
# define INTERN_HPP 

#include "AForm.hpp"
class	Intern
{
	public:
		Intern();
		Intern(const Intern& other);
		Intern&	operator=(const Intern& other);
		~Intern();

		class	UnknownFormException: public std::exception
		{
			public:
				virtual const char	*what() const throw();
		};

		AForm	*makeForm(const std::string& name, const std::string& target) const;

	private:
		AForm	*createShrubberyCreation(const std::string& target) const;
		AForm	*createPresidentialPardon(const std::string& target) const;
		AForm	*createRobotomyRequest(const std::string& target) const;

		struct Recipe
		{
			const std::string	name;
			AForm				*(Intern::*createFunction)(const std::string& target) const;
		};
		static const Recipe	_table[3];
};

#endif
