/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 17:05:09 by syee              #+#    #+#             */
/*   Updated: 2026/11/20 04:42:15 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
#define DOG_HPP

#include "Animal.hpp"
#include "Brain.hpp"
#include <iostream>

class Dog : public Animal
{	
	private :
		Brain *brain_dog_;
	
	public :
		Dog();
		~Dog();
		Dog& operator=(Dog& other);
		Dog(const Dog& other);
	
		std::string getAnimalIdea(int index);
		void setAnimalIdea(int index, std::string str);
		void makeSound() const override;
};

#endif