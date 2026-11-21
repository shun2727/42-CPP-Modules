/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 19:04:24 by syee              #+#    #+#             */
/*   Updated: 2026/11/20 04:51:21 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal()
{
	std::cout << "Constructor called for Animal" << std::endl;
	type = "just an animal";
}
Animal::~Animal()
{
	std::cout << "Destructor called for Animal" << std::endl;
}

/*
	modified to do deep copy
*/
Animal& Animal::operator=(Animal& other)
{
	std::cout << "Copy assignment operato" << std::endl;
	if (this != &other)
	{
		this->type = other.type;
	}
	return (*this);
}

Animal::Animal(const Animal& other)
{
	this->type = other.type;	
}
	
void Animal::makeSound() const
{
	std::cout << "I'm an animal" << std::endl;
}

std::string Animal::getType() const
{
	return (this->type);
}