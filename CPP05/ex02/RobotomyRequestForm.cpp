/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 17:27:04 by syee              #+#    #+#             */
/*   Updated: 2026/12/29 20:40:10 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.hpp"
#include "Bureaucrat.hpp"

RobotomyRequestForm::RobotomyRequestForm()
: AForm("RobotomyRequestForm", 72, 45), m_target("")
{
}

RobotomyRequestForm::~RobotomyRequestForm()
{
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &other)
: AForm(other), m_target(other.m_target)
{
}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm &other)
{
	if (this != &other)
	{
		this->m_target = other.m_target;
	}
	return (*this);
}

RobotomyRequestForm::RobotomyRequestForm(std::string &target)
: AForm("RobotomyRequestForm", 72, 45), m_target(target)
{
}

void RobotomyRequestForm::execute(Bureaucrat const &executor) const
{
	if (executor.getGrade() > this->getExecGrade())
	{
		throw GradeTooLowException("RobotomyRequestForm::GradeTooLowException : Execution grade of " 
			+ executor.getName() + " is too low, expected <= 45");
	}
	else
	{
		srand(time(NULL));
		std::cout << "**DRRRRR..... DRILLING NOISES... NNNNN.....**" << std::endl;
		if (rand() % 2)
			std::cout << executor.getName() << " has been robotomized successfully" << std::endl;
		else 
			std::cout << executor.getName() << " robotomize failed" << std::endl;
		
	}
}
