/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   IMateriaSource.hpp                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 16:27:46 by syee              #+#    #+#             */
/*   Updated: 2026/11/22 18:03:15 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef IMATERIALSOURCE_HPP
#define IMATERIALSOURCE_HPP

#include "AMateria.hpp"

/*
	prefixed with I to indicate interface
	orthodox canonical form is not required
*/
class IMateriaSource
{
	public:
		virtual ~IMateriaSource() {}
		/*
			in the inteface you can choose to opt out the name of the parameter 
			but 
			the implementation must provide its own name
		*/
		virtual void learnMateria(AMateria*) = 0;
		virtual AMateria* createMateria(std::string const & type) = 0;
};

#endif