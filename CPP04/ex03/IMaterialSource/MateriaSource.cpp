/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 19:45:43 by syee              #+#    #+#             */
/*   Updated: 2026/11/22 18:36:18 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MateriaSource.hpp"

MateriaSource::MateriaSource()
{
	for (int i = 0; i < 4; ++i)
		materias_arr_[i] = NULL;
	// std::cout << "MateriaSource constructor called" << std::endl;
}

MateriaSource::MateriaSource(MateriaSource const &other) : IMateriaSource(other)
{
	for (int i = 0; i < 4; ++i)
	{
		materias_arr_[i] = NULL;
		if (other.materias_arr_[i])
			materias_arr_[i] = other.materias_arr_[i]->clone();
	}
}

MateriaSource& MateriaSource::operator=(MateriaSource const &other)
{
	if (this != &other)
	{
		AMateria *copies[4];
		for (int i = 0; i < 4; ++i)
			copies[i] = NULL;
		for (int i = 0; i < 4; ++i)
		{
			if (other.materias_arr_[i])
				copies[i] = other.materias_arr_[i]->clone();
		}
		for (int i = 0; i < 4; ++i)
		{
			delete materias_arr_[i];
			materias_arr_[i] = copies[i];
		}
	}
	return (*this);
}

MateriaSource::~MateriaSource()
{
	for (int i = 0; i < 4; ++i)
		delete materias_arr_[i];
	// std::cout << "MateriaSource destructor called" << std::endl;
}

/*
	Copies the Materia passed as a parameter and stores it in memory so it can be cloned later. 
	Like the Character, the MateriaSource can know at most 4 Materias. (i need an array of 4 AMateria)
	Theyare not necessarily unique
	
	the AMteria here stands for Ice() and Cure()
	
	This is allowed because AMateria* is a pointer to an abstract class, and
	 C++ allows pointers and references to abstract classes.
	 
	In C++, you cannot create an object of an abstract class, but you can declare pointers to an abstract class and point them to instances of concrete (non-abstract) derived classes
*/
void MateriaSource::learnMateria(AMateria* materia)
{
	for (int i = 0; i < 4; ++i)
	{
		if (this->materias_arr_[i] == NULL)
		{
			materias_arr_[i] = materia->clone();
			return;
		}
	}
	std::cout << "Inventory full" << std::endl;
}

AMateria* MateriaSource::createMateria(std::string const & type)
{
	for (int i = 0; i < 4; ++i)
	{
		if (materias_arr_[i] && materias_arr_[i]->getType() == type)
		{
			return (materias_arr_[i]->clone)();
		}
	}
	return NULL;
}
