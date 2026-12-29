/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 18:33:04 by syee              #+#    #+#             */
/*   Updated: 2026/12/29 19:15:06 by syee             ###   ########.fr       */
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
	std::string shrubTarget("garden");
	std::string robotTarget("Marvin");
	std::string pardonTarget("Arthur Dent");

	ShrubberyCreationForm shrubbery(shrubTarget);
	RobotomyRequestForm robotomy(robotTarget);
	PresidentialPardonForm pardon(pardonTarget);

	std::cout << "--- Low grade execution attempts ---" << std::endl;
	try
	{
		shrubbery.execute(lowGrade);
	}
	catch (AForm::GradeTooLowException &e)
	{
		std::cerr << e.what() << std::endl;
	}
	try
	{
		robotomy.execute(lowGrade);
	}
	catch (AForm::GradeTooLowException &e)
	{
		std::cerr << e.what() << std::endl;
	}
	try
	{
		pardon.execute(lowGrade);
	}
	catch (AForm::GradeTooLowException &e)
	{
		std::cerr << e.what() << std::endl;
	}

	std::cout << "--- High grade execution attempts ---" << std::endl;
	try
	{
		shrubbery.execute(highGrade);
		robotomy.execute(highGrade);
		pardon.execute(highGrade);
	}
	catch (AForm::GradeTooLowException &e)
	{
		std::cerr << e.what() << std::endl;
	}

	return (0);
}
