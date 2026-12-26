/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 13:48:47 by syee              #+#    #+#             */
/*   Updated: 2026/12/24 18:12:24 by syee             ###   ########.fr       */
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
		
		AMateria(std::string const & type); 
		std::string const& getType() const;
		
		virtual AMateria* clone() const = 0; //pure virtual funciton
		virtual void use(ICharacter& target); //virtual funciton so that the base classes are requires to have its own implementation
		
};


#endif
