/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 19:16:51 by syee              #+#    #+#             */
/*   Updated: 2026/11/22 18:52:19 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AMateria.hpp"

//OCF
AMateria::AMateria() : type_("")
{
	// std::cout << "AMateria constructor called" << std::endl;
}

AMateria::~AMateria()
{
	// std::cout << "AMateria destructor called" << std::endl;
}

AMateria& AMateria::operator=(AMateria const &other)
{
	if (this != &other)
	{
		this->type_ = other.type_;
	}
	return (*this);
}

AMateria::AMateria(AMateria const &other)
{
	this->type_ = other.type_;
}


//Subject requirments
AMateria::AMateria(std::string const &type)
{
	this->type_ = type;
}

std::string const &AMateria::getType() const
{
	return (this->type_);
}

void AMateria::use(ICharacter&)
{
}

// AMateria(std::string const & type); //parameterized constructor, but it doesnt make sense to name type of AMateria()...
// 		std::string const & getType() const; //getter, but why does it return the alias
// 		virtual AMateria* clone() const = 0; //pure virtual funciton
// 		//why should it need one in the first place
// 		virtual void use(ICharacter& target); //virtual funciton so that the base classes are requires to have its own implementation
