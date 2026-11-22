/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 16:02:12 by syee              #+#    #+#             */
/*   Updated: 2026/11/22 18:11:50 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CURE_HPP
#define CURE_HPP

#include "AMateria.hpp" //include ICharacter
#include <iostream>

class Cure : public AMateria
{
	private : 
		std::string type_;
		
	public :
		//Orthodox Canonical form
		Cure();
		~Cure();
		Cure(Cure const &other);
		Cure& operator=(Cure const &other);
		
		std::string const & getType() const;
		AMateria* clone() const;
		void use(ICharacter& target);
};

#endif
