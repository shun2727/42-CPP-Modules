/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 15:47:35 by syee              #+#    #+#             */
/*   Updated: 2026/11/20 12:52:39 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"

int main(void)
{

	/*
		animal cannot be initilized on its own
		only its subclasess cna be initlized 
	*/
	//Animal a = new Animal();
	
	Dog dog_a;
	dog_a.setAnimalIdea(0, "woof");
	Dog dog_b(dog_a);
	dog_b.setAnimalIdea(0, "WOOF");
	std::cout << dog_a.getType() << std::endl;
	std::cout << dog_b.getType() << std::endl;
	std::cout << dog_b.getAnimalIdea(0) << std::endl;
	std::cout << dog_a.getAnimalIdea(0) << std::endl;
	
	Cat cat_a;
	cat_a.setAnimalIdea(0, "meow");
	Cat cat_b(cat_a);
	cat_b.setAnimalIdea(0, "MEOW");
	std::cout << cat_a.getType() << std::endl;
	std::cout << cat_b.getType() << std::endl;
	std::cout << cat_b.getAnimalIdea(0) << std::endl;
	std::cout << cat_a.getAnimalIdea(0) << std::endl;
	
	return (0);
}
