/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 17:05:04 by syee              #+#    #+#             */
/*   Updated: 2026/11/20 04:45:52 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
#define CAT_HPP

#include "Animal.hpp"
#include "Brain.hpp"
#include <iostream>

class Cat : public Animal
{	
	private :
		Brain *brain_cat_;

	public :
		Cat();
		~Cat();
		Cat& operator=(Cat& other);
		Cat(const Cat& other);
		
		std::string getAnimalIdea(int index);
		void setAnimalIdea(int index, std::string str);
		void makeSound() const override;
};

#endif