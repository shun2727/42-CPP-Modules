/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 15:47:35 by syee              #+#    #+#             */
/*   Updated: 2026/12/24 17:56:47 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"

int main(void)
{

	/*
		Must delete at the end of program , this an array of pointers.
		delete[] arr is not allowed becuase the array is static, only the contents within it is dynamic.
		Thats why the subject advises to loop though it to delete the contents within.
	*/
	Animal *animal_arr[10];

	std::cout << "\nInitializing an array of Dogs and Cats : " << std::endl;
	for (int i = 0 ; i < 10 ; i++)
	{	
		std::cout<< "Num : " << i << std::endl;	
		if (i < 5)
			animal_arr[i] = new Dog();
		else	
			animal_arr[i] = new Cat();
		std::cout << std::endl;
	}
	
	/*
		Delete only for animal_arr will cause only the base class to be deleted
		deletion occurs in reverse order
		Virtual must be placed in the base class to ensure its all deleted as its initialized classes
	*/
	std::cout << "\nDeleting values : " << std::endl;
	for (int i = 0 ; i < 10 ; i++)
	{
		std::cout<< "Num : " << i << std::endl;	
		delete animal_arr[i];
	}

	std::cout << std::endl;
	std::cout << "Deep copying tests : " << std::endl;
	{
		Dog dog_a;
		dog_a.setAnimalIdea(0, "woof");
		std::cout << std::endl;

		Dog dog_b(dog_a);
		dog_b.setAnimalIdea(0, "WOOF");
		std::cout << std::endl;

		std::cout << "Getting dog type :" << std::endl;		
		std::cout << dog_a.getType() << std::endl;
		std::cout << dog_b.getType() << std::endl;
		std::cout << std::endl;
		std::cout << "Dog sounds (original, then copy) :" << std::endl;
		dog_a.makeSound();
		dog_b.makeSound();
		std::cout << std::endl;
		
		std::cout << "Getting dog idea :" << std::endl;		
		std::cout << dog_b.getAnimalIdea(0) << std::endl;
		std::cout << dog_a.getAnimalIdea(0) << std::endl;
		std::cout << std::endl;
	}

	{
		Cat cat_a;
		cat_a.setAnimalIdea(0, "meow");
		std::cout << std::endl;
		
		Cat cat_b(cat_a);
		cat_b.setAnimalIdea(0, "MEOW");
		std::cout << std::endl;
		
		std::cout << "Getting cat type :" << std::endl;		
		std::cout << cat_a.getType() << std::endl;
		std::cout << cat_b.getType() << std::endl;
		std::cout << std::endl;
		std::cout << "Cat sounds (original, then copy) :" << std::endl;
		cat_a.makeSound();
		cat_b.makeSound();
		std::cout << std::endl;
		
		std::cout << "Getting cat idea :" << std::endl;		
		std::cout << cat_b.getAnimalIdea(0) << std::endl;
		std::cout << cat_a.getAnimalIdea(0) << std::endl;
		std::cout << std::endl;
	}

	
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
