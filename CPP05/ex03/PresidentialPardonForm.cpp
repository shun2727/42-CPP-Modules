/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 17:27:09 by syee              #+#    #+#             */
/*   Updated: 2026/12/29 20:44:10 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PresidentialPardonForm.hpp"
#include "Bureaucrat.hpp"

PresidentialPardonForm::PresidentialPardonForm()
: AForm("PresidentialPardonForm", 25, 5), m_target("")
{
}

PresidentialPardonForm::~PresidentialPardonForm()
{
}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm &other)
: AForm(other), m_target(other.m_target)
{
}

PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm &other)
{
	if (this != &other)
	{
		this->m_target = other.m_target;
	}
	return (*this);
}

PresidentialPardonForm::PresidentialPardonForm(std::string &target)
: AForm("PresidentialPardonForm", 25, 5), m_target(target)
{
}

void PresidentialPardonForm::execute(Bureaucrat const &executor) const
{
	if (executor.getGrade() > this->getExecGrade())
	{
		throw GradeTooLowException("PresidentialPardonForm::GradeTooLowException : Execution grade of " 
			+ executor.getName() + " is too low, expected <= 5");
	}
	else
		std::cout << executor.getName() << " has been pardoned by Zaphod Beeblebrox" << std::endl;
}
