/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 15:47:35 by syee              #+#    #+#             */
/*   Updated: 2026/11/20 05:33:07 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"

int main(void)
{

	/*
		must delete at the end of program , thus an array of pointers
		delete[] arr is not allowed becuase the array is static, only the contents within it is dynamic
		thats why the subject advises to loop though it to delete the contents within
	*/
	std::cout << "Creating an array of Animals" << std::endl;
	Animal *animal_arr[10];


	std::cout << "\nInitializing an array of Dogs and Cats" << std::endl;
	for (int i = 0 ; i < 10 ; i++)
	{		
		if (i < 5)
			animal_arr[i] = new Dog();
		else	
			animal_arr[i] = new Cat();
	}
	
	
	std::cout << "\nDeleting values" << std::endl;
	/*
		delete only for animal_arr will cause only the base class to be deleted
		deletion occurs in reverse order
		virtual must be placed in the base class to ensure its all deleted
	*/
	for (int i = 0 ; i < 10 ; i++)
	{
		delete animal_arr[i];
	}

	
	std::cout << "\nDeep Copying Tests" << std::endl;
	Dog dog_a;
	dog_a.setAnimalIdea(0, "woof");
	Dog dog_b(dog_a);
	dog_b.setAnimalIdea(0, "WOOF");
	/*
		if this is deep copy, dog_a will be overwitten by dog_b
	*/
	std::cout << dog_b.getAnimalIdea(0) << std::endl;
	std::cout << dog_a.getAnimalIdea(0) << std::endl;
	
	Cat cat_a;
	cat_a.setAnimalIdea(0, "meow");
	Cat cat_b(cat_a);
	cat_b.setAnimalIdea(0, "MEOW");
	std::cout << cat_b.getAnimalIdea(0) << std::endl;
	std::cout << cat_a.getAnimalIdea(0) << std::endl;

	return (0);
}

/*
Deep copy and shallow copy :

	if it was animal_arr[10];
	
	then by doing :
	animal_arr[1] = Animal(10);
	
	it depends on the data type within the class (primitive or non primitive)
	if primitive :
		deep copy
	if non-primitive such as pointers:
		shallow copy unless a copy constructor is created
	
*/