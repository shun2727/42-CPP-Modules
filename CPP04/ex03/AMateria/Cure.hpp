/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 16:02:12 by syee              #+#    #+#             */
/*   Updated: 2026/11/21 19:10:22 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CURE_HPP
#define CURE_HPP
#include "AMateria.hpp" //include ICharacter
#include <iostream>

class Cure : public AMateria
{
	private : 
		std::string type_ = "cure";
		
	public :
		//Orthodox Canonical form
		
		
		AMateria* clone() const;
		void use(ICharacter& target);
};

#endif