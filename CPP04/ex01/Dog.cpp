/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 17:05:02 by syee              #+#    #+#             */
/*   Updated: 2026/12/24 17:59:14 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog()
{
	std::cout << "Constructor called for Dog" << std::endl;
	brain_dog_ = new Brain();
	type = "Dog";
}
Dog::~Dog()
{
	delete (brain_dog_);
	std::cout << "Destructor called for Dog" << std::endl;
}
Dog& Dog::operator=(Dog& other)
{
	if (this != &other)
	{
		this->brain_dog_ = new Brain(*other.brain_dog_);
		this->type = other.type;
	}
	return (*this);
}

Dog::Dog(const Dog& other)
{
	this->brain_dog_ = new Brain(*other.brain_dog_);
	this->type = other.type;
}

void Dog::makeSound()
{
	std::cout << "Woof arf arf" << std::endl;
}

std::string Dog::getAnimalIdea(int index)
{
	return(brain_dog_->getIdea(index));
}
void Dog::setAnimalIdea(int index, std::string str)
{
	brain_dog_->setIdea(index, str);
}