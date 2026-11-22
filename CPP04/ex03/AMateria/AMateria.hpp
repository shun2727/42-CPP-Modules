/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 13:48:47 by syee              #+#    #+#             */
/*   Updated: 2026/11/22 19:07:08 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AMATERIA_HPP
#define AMATERIA_HPP

#include "ICharacter.hpp"
#include <iostream>

class AMateria
{
	protected:
		std::string type_;
		
	public:
		//orthodox canonical form:
		AMateria();
		virtual ~AMateria(); //i think virtual is needed here so when destructed it destroys the child class
		AMateria& operator=(AMateria const &other);
		AMateria(AMateria const &other);
		
		AMateria(std::string const & type); //parameterized constructor, but it doesnt make sense to name type of AMateria()...
		std::string const & getType() const; //getter, but why does it return the alias
		virtual AMateria* clone() const = 0; //pure virtual funciton
		//why should it need one in the first place
		virtual void use(ICharacter& target); //virtual funciton so that the base classes are requires to have its own implementation
		
};


#endif
