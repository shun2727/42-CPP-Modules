/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 18:33:04 by syee              #+#    #+#             */
/*   Updated: 2026/12/29 15:38:59 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"

int main(void)
{
	try 
	{	
		std::cout << "Initializing values for Form :" << std::endl;
		Form work (Form("Work", 40, 39));
		std::cout << work << std::endl;
		
		std::cout << "Initializing values for Laura :" << std::endl;
		Bureaucrat laura (Bureaucrat("Laura", 40));
		std::cout << laura << std::endl;
		
		std::cout << "Signing Form with an appropriate value :" << std::endl;
		//method 1
		work.beSigned(laura);
		std::cout << work << std::endl;
		
		//method 2
		laura.signForm(work);
		std::cout << work << std::endl;

		
		// std::cout << "Initializing values for John : " << std::endl;
		// Bureaucrat john (Bureaucrat("John", 50));
		// std::cout << john << std::endl;
		
		// std::cout << "Signing Form with a low value : " << std::endl;
		// //method 1
		// john.signForm(work);
		// std::cout << work << std::endl;
		
		// //method 2
		// work.beSigned(john);
		// std::cout << work << std::endl;
		
	}
	catch (Form::GradeTooHighException &e)
	{
		std::cerr << e.what();
	}
	catch (Form::GradeTooLowException &e)
	{
		std::cerr << e.what();
	}

	return 0;
}