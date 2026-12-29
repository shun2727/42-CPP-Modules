/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 13:24:25 by syee              #+#    #+#             */
/*   Updated: 2026/12/29 15:34:25 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"
#include "Bureaucrat.hpp"

Form::Form():
m_name("Blank"),
m_sign_grade(1),
m_exec_grade(1),
m_signed_status(false)
{
}

Form::~Form()
{
}

Form::Form(const Form& other):
m_name(other.m_name),
m_sign_grade(other.m_sign_grade),
m_exec_grade(other.m_exec_grade),
m_signed_status(other.m_signed_status)
{

}

/* Could not initialize using the other's values */
Form& Form::operator=(const Form& other)
{
	if (this != &other)
	{
		this->m_signed_status = other.m_signed_status;
	}
	return (*this);
}

/* Overloaded Constructor*/
// There is no way to modify the values as its constant , therefore assignation is done before exception checks
Form::Form(std::string name , unsigned int sign_grade, unsigned int exec_grade):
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
std::string Form::getName() const
{
	return (m_name);
}

unsigned int Form::getSignGrade() const
{
	return (m_sign_grade);
}

unsigned int Form::getExecGrade() const
{
	return (m_exec_grade);
}

bool Form::getSignedStatus() const
{
	return (m_signed_status);
}

/* Required functions*/
void Form::beSigned(const Bureaucrat& bureaucrat)
{
	if (bureaucrat.getGrade() <= m_sign_grade)
		m_signed_status = true;
	else
		throw (Form::GradeTooLowException("GradeTooLowException : " + bureaucrat.getName() + " couldn't sign " + this->m_name + " because " + bureaucrat.getName() + "'s grade is too low"));

}

/* Exception class GradeTooHighException*/
Form::GradeTooHighException::GradeTooHighException(std::string err_msg) 
: m_err_msg(err_msg) 
{	
}

Form::GradeTooHighException::~GradeTooHighException() throw()
{
}

const char* Form::GradeTooHighException::what() const throw()
{
	return (m_err_msg.c_str());
}

/* Exception class GradeTooLowException*/
Form::GradeTooLowException::GradeTooLowException(std::string err_msg) 
: m_err_msg(err_msg) 
{	
}

Form::GradeTooLowException::~GradeTooLowException() throw()
{
}

const char* Form::GradeTooLowException::what() const throw()
{
	return (m_err_msg.c_str());
}

/* Overloaded funciton */
std::ostream& operator<<(std::ostream &os, const Form& other)
{
	os << other.getName() << ":\n"
		<< " Form status : " << other.getSignedStatus() << "\n"
		<< " Form Sign Grade : " << other.getSignGrade() << "\n"
		<< " Form Execution Grade : " << other.getExecGrade() << "\n";
		
	return (os);
}