/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 21:02:40 by syee              #+#    #+#             */
/*   Updated: 2026/12/30 16:56:29 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>

Intern::Intern()
{
	m_form_arr[0] = createPresidentialPardon;
	m_form_arr[1] = createRobotomyRequest;
	m_form_arr[2] = createShrubberyCreation;
	
	m_form_name[0] = "presidential pardon";
	m_form_name[1] = "robotomy request";
	m_form_name[2] = "shrubbery creation";
}

Intern::~Intern()
{
}

Intern::Intern(const Intern &other)
{
	(void)other;
}

Intern& Intern::operator=(const Intern &other)
{
	(void)other;
	return (*this);
}

AForm* Intern::createPresidentialPardon(std::string &target)
{
	return (new PresidentialPardonForm(target));
}

AForm* Intern::createRobotomyRequest(std::string &target)
{
	return (new RobotomyRequestForm(target));
}

AForm* Intern::createShrubberyCreation(std::string &target)
{
    return (new ShrubberyCreationForm(target));
}

AForm *Intern::makeForm(std::string form_name, std::string target)
{	
	for (int i = 0 ; i < 3 ; i ++)
	{
		if (m_form_name[i] == form_name)
		{
			std::cout << "Intern creates " << form_name << " form" << std::endl;
			return(m_form_arr[i](target));
		}
	}
	std::cerr << "Form name " << form_name << " not found" << std::endl;
	return(NULL);
}

