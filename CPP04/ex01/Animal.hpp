/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 17:03:39 by syee              #+#    #+#             */
/*   Updated: 2026/11/20 04:51:30 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <iostream>

class Animal
{
	protected : //so child classes can access them 
		std::string type;
		
		
	public : //orthodox canonical form
		Animal();
		//important to put virtual here for runtime polymorphism
		virtual ~Animal();
		Animal& operator=(Animal& other);
		Animal(const Animal& other);
		
		std::string getType() const;
		virtual void makeSound() const;
};

#endif