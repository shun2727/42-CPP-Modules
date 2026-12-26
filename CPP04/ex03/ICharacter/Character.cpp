/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 19:45:30 by syee              #+#    #+#             */
/*   Updated: 2026/11/22 18:53:54 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Character.hpp"

//OCF
Character::Character() : name_("")
{
	for (int i = 0; i < 4; ++i)
		materias_arr_[i] = NULL;
	// std::cout << "Character constructor called" << std::endl;
}

Character::Character(Character const &other): name_(other.name_)
{
    for (int i = 0; i < 4; ++i)
    {
        if (other.materias_arr_[i])
            materias_arr_[i] = other.materias_arr_[i]->clone();
        else
            materias_arr_[i] = NULL;
    }
}

Character& Character::operator=(Character const &other) 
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
			delete materias_arr_[i];
		name_ = other.name_;
		for (int i = 0; i < 4; ++i)
			materias_arr_[i] = copies[i];
	}
	return (*this);
}

/*
	delete the items in the array
*/
Character::~Character()
{
	// std::cout << "Character destructor called" << std::endl;
	for (int i = 0; i < 4; ++i)
	{
		delete(materias_arr_[i]);
	}
}

Character::Character(std::string name) : name_(name)
{
	for (int i = 0; i < 4; ++i)
		materias_arr_[i] = NULL;
	// std::cout << "Character constructor called" << std::endl;
}

/*
	Subject implementation
*/
std::string const & Character::getName() const
{
	return (name_);
}

/*
	If they try to add a Materia to a full inventory,
	 or use/unequip a non-existent Materia, nothing should happen 
*/

/*
	Equips in the first empty slot found
*/
void Character::equip(AMateria* m)
{
	for (int i = 0; i < 4; ++i)
	{
		if (materias_arr_[i] == NULL)
		{
			materias_arr_[i] = m;
			return;
		}
	}
	std::cout << "Inventory full" << std::endl;
}

/*
	unequip must not delete the AMateria
	(so where should i store the AMateria)
*/
void Character::unequip(int idx)
{
	if (idx > 3 || idx < 0)
	{
		std::cout << "Invalid index" << std::endl;
		return ;
	}
	materias_arr_[idx] = NULL;
}

void Character::use(int idx, ICharacter& target)
{
	if (idx > 3 || idx < 0)
	{
		std::cout << "Invalid index" << std::endl;
		return ;
	}
	if (materias_arr_[idx] == NULL)
		return ;
	materias_arr_[idx]->use(target);
}
