/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 13:24:25 by syee              #+#    #+#             */
/*   Updated: 2026/12/29 15:34:25 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm():
m_name("Blank"),
m_sign_grade(1),
m_exec_grade(1),
m_signed_status(false)
{
}

AForm::~AForm()
{
}

AForm::AForm(const AForm& other):
m_name(other.m_name),
m_sign_grade(other.m_sign_grade),
m_exec_grade(other.m_exec_grade),
m_signed_status(other.m_signed_status)
{

}

/* Could not initialize using the other's values */
AForm& AForm::operator=(const AForm& other)
{
	if (this != &other)
	{
		this->m_signed_status = other.m_signed_status;
	}
	return (*this);
}

/* Overloaded Constructor*/
// There is no way to modify the values as its constant , therefore assignation is done before exception checks
AForm::AForm(std::string name , unsigned int sign_grade, unsigned int exec_grade):
m_name(name),
m_sign_grade(sign_grade),
m_exec_grade(exec_grade),
m_signed_status(false)
{
	if (sign_grade < 1 || exec_grade < 1)
		throw (Bureaucrat::GradeTooHighException("GradeTooHighException : Entered grade is too high"));
	else if (sign_grade > 150 || exec_grade > 150)
		throw (Bureaucrat::GradeTooLowException("GradeTooLowException : Entered grade is too low"));
}

/*Getters (Accersors)*/
std::string AForm::getName() const
{
	return (m_name);
}

unsigned int AForm::getSignGrade() const
{
	return (m_sign_grade);
}

unsigned int AForm::getExecGrade() const
{
	return (m_exec_grade);
}

bool AForm::getSignedStatus() const
{
	return (m_signed_status);
}

/* Exception class GradeTooHighException*/
AForm::GradeTooHighException::GradeTooHighException(std::string err_msg) 
: m_err_msg(err_msg) 
{	
}

AForm::GradeTooHighException::~GradeTooHighException() throw()
{
}

const char* AForm::GradeTooHighException::what() const throw()
{
	return (m_err_msg.c_str());
}

/* Exception class GradeTooLowException*/
AForm::GradeTooLowException::GradeTooLowException(std::string err_msg) 
: m_err_msg(err_msg) 
{	
}

AForm::GradeTooLowException::~GradeTooLowException() throw()
{
}

const char* AForm::GradeTooLowException::what() const throw()
{
	return (m_err_msg.c_str());
}

/* Overloaded funciton */
std::ostream& operator<<(std::ostream &os, const AForm& other)
{
	os << other.getName() << ":\n"
		<< " AForm status : " << other.getSignedStatus() << "\n"
		<< " AForm Sign Grade : " << other.getSignGrade() << "\n"
		<< " AForm Execution Grade : " << other.getExecGrade() << "\n";
		
	return (os);
}