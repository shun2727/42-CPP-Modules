/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 15:47:35 by syee              #+#    #+#             */
/*   Updated: 2026/12/23 15:14:06 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

#include "WrongCat.hpp"
#include "WrongAnimal.hpp"

int main(void)
{
	std::cout << "Creating Animal : " << std::endl;
	const Animal* meta = new Animal();

	std::cout << "\nCreating Dog (j): " << std::endl;
	const Animal* j = new Dog();
	
	std::cout << "\nCreating Cat (i) : " << std::endl;
	const Animal* i = new Cat();
	
	std::cout << "\nShowing Dog type & sound(j): " << std::endl;
	std::cout << j->getType() << " " << std::endl;
	j->makeSound();

	std::cout << "\nShowing Cat type & sound(i): " << std::endl;
	std::cout << i->getType() << " " << std::endl;
	i->makeSound(); //will output the cat sound!
	
	std::cout << "\nShowing animal sound : " << std::endl;
	meta->makeSound();
	
	std::cout << "\nCreating Wrong Cat (k): " << std::endl;
	const WrongAnimal *k = new WrongCat();
	
	std::cout << "\nShowing WrongCat type & sound(k): " << std::endl;
	std::cout << k->getType() << " " << std::endl;
	/*
		It produces a wrong sound by not using virtual
		No runtime polymorphism occurs
		k is initialized as WrongAnimal
		Without runtime polymorphism, it uses the base class's functions
	*/
	k->makeSound();
	
	std::cout << "\nCalling destructors : " << std::endl;
	delete(meta);
	delete(j);
	delete(i);
	delete(k);
}