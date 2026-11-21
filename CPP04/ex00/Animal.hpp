/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 17:03:39 by syee              #+#    #+#             */
/*   Updated: 2026/11/18 19:37:14 by syee             ###   ########.fr       */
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
		~Animal();
		Animal& operator=(Animal& other);
		Animal(const Animal& other);
		
		std::string getType() const;
		virtual void makeSound() const;

};

#endif