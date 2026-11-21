/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 17:05:02 by syee              #+#    #+#             */
/*   Updated: 2026/11/20 05:32:15 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat()
{
	std::cout << "Constructor called for Cat" << std::endl;
	brain_cat_ = new Brain();
	type = "Cat";
}
Cat::~Cat()
{
	delete (brain_cat_);
	std::cout << "Destructor called for Cat" << std::endl;
}

Cat& Cat::operator=(Cat& other)
{
	if (this != &other)
	{
		this->brain_cat_ = new Brain(*other.brain_cat_);
		this->type = other.type;
	}
	return (*this);
}

Cat::Cat(const Cat& other)
{
	this->brain_cat_ = new Brain(*other.brain_cat_);
	this->type = other.type;
}

void Cat::makeSound() const
{
	std::cout << "Meow mew mew" << std::endl;
}

std::string Cat::getAnimalIdea(int index)
{
	return(brain_cat_->getIdea(index));
}
void Cat::setAnimalIdea(int index, std::string str)
{
	brain_cat_->setIdea(index, str);
}