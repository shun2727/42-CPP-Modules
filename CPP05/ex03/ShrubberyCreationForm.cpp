/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 17:26:54 by syee              #+#    #+#             */
/*   Updated: 2026/12/29 20:44:01 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"
#include "Bureaucrat.hpp"

ShrubberyCreationForm::ShrubberyCreationForm()
: AForm("ShrubberyCreationForm", 145, 137)
{
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &other)
: AForm(other), m_target(other.m_target)
{
}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm &other)
{
	if (this != &other)
	{
		this->m_target = other.m_target;
	}
	return (*this);
}

ShrubberyCreationForm::ShrubberyCreationForm(std::string target)
: AForm("ShrubberyCreationForm", 145, 137), m_target(target)
{
}

void ShrubberyCreationForm::execute(Bureaucrat const &executor) const
{
	if (executor.getGrade() > this->getExecGrade())
	{
		throw GradeTooLowException("ShrubberyCreationForm::GradeTooLowException : Execution grade of " 
			+ executor.getName() + " is too low, expected <=137");
	}
	else
	{
		std::string file_name = m_target + "_shrubbery";
		std::ofstream file(file_name.c_str());
		
		if (!file)
			throw std::runtime_error("Cannot open file");
		file << "  *  \n";
		file << " *** \n";
		file << "*****\n";	
		file << "  *  ";
		
		file.close();
	}

}
