/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 19:38:59 by syee              #+#    #+#             */
/*   Updated: 2026/11/18 23:30:35 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WRONGANIMAL_HPP
#define WRONGANIMAL_HPP
#include <iostream>

class WrongAnimal{
	
	protected : //so child classes can access them 
		std::string type;
		
		
	public : //orthodox canonical form
		WrongAnimal();
		~WrongAnimal();
		WrongAnimal& operator=(WrongAnimal& other);
		WrongAnimal(const WrongAnimal& other);
		
		std::string getType() const;
		void makeSound() const;

};

#endif
