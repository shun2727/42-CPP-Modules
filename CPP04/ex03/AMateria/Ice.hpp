/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 14:17:29 by syee              #+#    #+#             */
/*   Updated: 2026/11/22 18:40:10 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ICE_HPP
#define ICE_HPP
#include <iostream>
#include "AMateria.hpp"

class Ice : public AMateria
{
	private : 
		std::string type_;
		
	public :
		//Orthodox Canonical form
		Ice();
		~Ice();
		Ice(Ice const &other);
		Ice& operator=(Ice const &other);
		
		std::string const & getType() const;
		AMateria* clone() const;
		void use(ICharacter& target);
	
};

#endif
