/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongWrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 19:55:31 by syee              #+#    #+#             */
/*   Updated: 2026/11/18 19:57:05 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal()
{
	std::cout << "Constructor called for WrongAnimal" << std::endl;
	type = "just an WrongAnimal";
}
WrongAnimal::~WrongAnimal()
{
	std::cout << "Destructor called for WrongAnimal" << std::endl;
}
WrongAnimal& WrongAnimal::operator=(WrongAnimal& other)
{
	if (this != &other)
	{
		this->type = other.type;
	}
	return (*this);
}
WrongAnimal::WrongAnimal(const WrongAnimal& other)
{
	this->type = other.type;	
}
	
void WrongAnimal::makeSound() const
{
	std::cout << "I'm a WrongAnimal" << std::endl;
}

std::string WrongAnimal::getType() const
{
	return (this->type);
}