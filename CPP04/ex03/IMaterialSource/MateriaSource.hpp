/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.hpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 18:11:10 by syee              #+#    #+#             */
/*   Updated: 2026/11/22 18:08:17 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MATERIASOURCE_HPP
#define MATERIASOURCE_HPP

#include "IMateriaSource.hpp"
#include "Ice.hpp"
#include "Cure.hpp"

class MateriaSource : public IMateriaSource
{
	private :
		AMateria *materias_arr_[4];
	
	public:
		MateriaSource();
		MateriaSource(MateriaSource const &other);
		MateriaSource& operator=(MateriaSource const &other);
		~MateriaSource();
		
		void learnMateria(AMateria* AMateria);
		AMateria* createMateria(std::string const & type);
};

#endif
