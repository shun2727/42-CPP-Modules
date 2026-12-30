/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 18:33:04 by syee              #+#    #+#             */
/*   Updated: 2026/12/30 16:57:24 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Intern.hpp"


int main(void)
{
	Intern someRandomIntern;
	AForm *rrf;

	Bureaucrat lowGrade("LowGrade", 150);
	Bureaucrat highGrade("HighGrade", 1);
	
	try
	{
		std::cout << "\nTesting with PresidentialPardonForm ; " << std::endl;
		rrf = someRandomIntern.makeForm("presidential pardon", "Obama");	
		lowGrade.executeForm(*rrf);
		highGrade.executeForm(*rrf);
		delete (rrf);
		
	}
	catch (AForm::GradeTooLowException &e)
	{
		std::cerr << e.what() << std::endl;
	}
	

	try
	{
		std::cout << "\nTesting with RobotomyRequestForm : " << std::endl;
		rrf = someRandomIntern.makeForm("robotomy request", "Bender");	
		lowGrade.executeForm(*rrf);
		highGrade.executeForm(*rrf);
		delete (rrf);
	}
	catch (AForm::GradeTooLowException &e)
	{
		std::cerr << e.what() << std::endl;
	}
	
	try
	{
		std::cout << "\nTesting with ShrubberyCreationForm : " << std::endl;
		rrf = someRandomIntern.makeForm("shrubbery creation", "Dirt");	
		lowGrade.executeForm(*rrf);
		highGrade.executeForm(*rrf);
		delete (rrf);
	}
	catch (AForm::GradeTooLowException &e)
	{
		std::cerr << e.what() << std::endl;
	}

	std::cout << "\nTesting with wrong spelling (or anything that does not match exactly : " << std::endl;
	rrf = someRandomIntern.makeForm("Robotomy Request", "Dirt");	
	
	return (0);
	
}
