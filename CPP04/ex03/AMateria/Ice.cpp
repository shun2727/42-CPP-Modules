/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 19:16:56 by syee              #+#    #+#             */
/*   Updated: 2026/11/22 19:15:43 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Ice.hpp"

Ice::Ice() : type_("ice")
{
	// std::cout << "Ice constructor called" << std::endl;
}

Ice::Ice(Ice const &other)
    : AMateria(other), type_(other.type_)
{
	
}

Ice& Ice::operator=(Ice const &other)
{
	if (this != &other)
	{
		this->type_ = other.type_;
	}
	return (*this);
}

Ice::~Ice()
{
	// std::cout << "Ice destructor called" << std::endl;
}

AMateria* Ice::clone() const
{
	return (new Ice());
}

void Ice::use(ICharacter& target)
{
	std::cout << "Ice: * shoots an ice bolt at " << target.getName() << " *\"" << std::endl;
}

std::string const & Ice::getType() const
{
	return(this->type_);
}