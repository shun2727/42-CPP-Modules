/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 18:33:04 by syee              #+#    #+#             */
/*   Updated: 2026/12/28 23:16:02 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int main(void)
{
	try 
	{
		//std::cout << "Initializing values for John with a number too high" << std::endl;
		//Bureaucrat("John", 0);
		
		//std::cout << "Initializing values for John with a number too low" << std::endl;
		//Bureaucrat("John", 151);
		
		std::cout << "Initializing values for John" << std::endl;
		Bureaucrat john = Bureaucrat("John", 50);
		std::cout << john << std::endl;
		
		
		//std::cout << "Increasing values with a number too low" << std::endl;
		//john.incGrade(101);

		//std::cout << "Decreasing values with a number too low" << std::endl;
		//john.decGrade(0);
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