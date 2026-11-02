/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Data.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lucca <lucca@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/09 10:31:34 by lucca             #+#    #+#             */
/*   Updated: 2026/10/16 11:10:23 by lucca            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLASSNAME_HPP
# define CLASSNAME_HPP

# include <string>

class ClassName
{
	private:

	public:
		ClassName();
		ClassName(const std::string& name);
		ClassName(const ClassName& other);
		ClassName&	operator=(const ClassName& other);
		~ClassName();

	const std::string&	getName() const;
};

#endif
