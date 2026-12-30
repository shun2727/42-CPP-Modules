/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 18:33:04 by syee              #+#    #+#             */
/*   Updated: 2026/12/30 15:36:26 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main(void)
{
	Bureaucrat lowGrade("LowGrade", 150);
	Bureaucrat highGrade("HighGrade", 1);
	
	try
	{
		std::cout << "\nTesting with PresidentialPardonForm ; " << std::endl;
		PresidentialPardonForm Obama(PresidentialPardonForm("Obama"));
		lowGrade.executeForm(Obama);
		highGrade.executeForm(Obama);
		
	}
	catch (AForm::GradeTooLowException &e)
	{
		std::cerr << e.what() << std::endl;
	}
	

	try
	{
		std::cout << "\nTesting with RobotomyRequestForm : " << std::endl;
		RobotomyRequestForm John(RobotomyRequestForm("John"));
		lowGrade.executeForm(John);
		highGrade.executeForm(John);
	}
	catch (AForm::GradeTooLowException &e)
	{
		std::cerr << e.what() << std::endl;
	}
	
	try
	{
		std::cout << "\nTesting with ShrubberyCreationForm : " << std::endl;
		ShrubberyCreationForm Dirt(ShrubberyCreationForm("Dirt"));
		lowGrade.executeForm(Dirt);
		highGrade.executeForm(Dirt);
	}
	catch (AForm::GradeTooLowException &e)
	{
		std::cerr << e.what() << std::endl;
	}
	return (0);
}
