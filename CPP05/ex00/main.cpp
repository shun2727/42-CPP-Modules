/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 18:33:04 by syee              #+#    #+#             */
/*   Updated: 2026/12/29 12:53:04 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int main(void)
{
	try 
	{
		//std::cout << "Initializing values for John with a number too high : " << std::endl;
		//Bureaucrat john = Bureaucrat("John", 0);
		
		// std::cout << "Initializing values for John with a number too low : " << std::endl;
		// Bureaucrat john = Bureaucrat("John", 151);
		
		std::cout << "Initializing values for John" << std::endl;
		Bureaucrat john (Bureaucrat("John", 50));
		std::cout << john << std::endl;
		
		// std::cout << "Decreasing values with valid grade : " << std::endl;
		// john.decGrade(50);
		// std::cout << john << std::endl;
		
		// std::cout << "Increasing values with valid grade : " << std::endl;
		// john.incGrade(50);
		// std::cout << john << std::endl;

		// std::cout << "Increasing values with a number too high (50 - 50 = 0): " << std::endl;
		// john.incGrade(50);

		// std::cout << "Decreasing values with a number too low (50 + 101 = 151): " << std::endl;
		// john.decGrade(101);
	}
	catch (Bureaucrat::GradeTooHighException &e)
	{
		std::cerr << e.what();
	}
	catch (Bureaucrat::GradeTooLowException &e)
	{
		std::cerr << e.what();
	}

	return 0;
}