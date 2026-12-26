/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 19:38:33 by syee              #+#    #+#             */
/*   Updated: 2026/11/18 23:22:21 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"


WrongCat::WrongCat()
{
	std::cout << "Constructor called for WrongCat" << std::endl;
	type = "WrongCat";
}
WrongCat::~WrongCat()
{
	std::cout << "Destructor called for WrongCat" << std::endl;
}

//should'nt be calling the base copy constructor or else it will init ot the animal
WrongCat& WrongCat::operator=(WrongCat& other)
{
	if (this != &other)
	{
		this->type = other.type;
	}
	return (*this);
}

WrongCat::WrongCat(const WrongCat& other)
{
	this->type = other.type;
}

void WrongCat::makeSound() const
{
	std::cout << "Meow meow meow" << std::endl;
}