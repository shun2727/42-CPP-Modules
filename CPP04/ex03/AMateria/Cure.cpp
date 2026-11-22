/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 19:16:53 by syee              #+#    #+#             */
/*   Updated: 2026/11/22 18:13:19 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cure.hpp"

Cure::Cure() : type_("cure")
{
	// std::cout << "Cure constructor called" << std::endl;
}

Cure::Cure(Cure const &other) : AMateria(other), type_(other.type_)
{
}

Cure& Cure::operator=(Cure const &other)
{
	if (this != &other)
	{
		this->type_ = other.type_;
	}
	return (*this);
}

Cure::~Cure()
{
	// std::cout << "Cure destructor called" << std::endl;
}

/*
	"Why do i return a pointer to an object of a base class and not the child class ? "
	
*/
AMateria* Cure::clone() const
{
	return (new Cure());
}

void Cure::use(ICharacter& target)
{
	std::cout << "Cure \"* heals " << target.getName() << "'s wounds *\"" << std::endl;
}

std::string const & Cure::getType() const
{
	return(this->type_);
}
