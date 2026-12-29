/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 18:15:35 by syee              #+#    #+#             */
/*   Updated: 2026/12/29 20:35:37 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Bureaucrat.hpp"

/* OCF */

Bureaucrat::Bureaucrat() :
m_name(""),
m_grade(1)
{
	
}

Bureaucrat::~Bureaucrat()
{
	//std::cout << m_name << " : Bureaucrat destructor called " << std::endl;
}


Bureaucrat::Bureaucrat(const Bureaucrat& other) :  
m_name(other.m_name),
m_grade(other.m_grade)
{
	std::cout << "Bureaucrat copy assignment called " << std::endl;
}

/*
	this != other 
	^ is to to prevent your class from destroying its own data before copying it.
	As Name lives on the stack, and name is a const, member initizlizaiton is used to bypass const
*/
Bureaucrat& Bureaucrat::operator=(const Bureaucrat& other)
{
	
	std::cout << "Bureaucrat copy assignment operator called " << std::endl;
	if (this != &other)
	{
		m_grade = other.m_grade;
	}
	return (*this);
}

/* Overloaded Constructor*/
/*
	If the variable is a const it should be declared via member initializaiton
	Might have an error here
*/

Bureaucrat::Bureaucrat(std::string name, unsigned int grade) : m_name(name)
{
	if (grade < 1)
		throw (Bureaucrat::GradeTooHighException("GradeTooHighException : Entered grade is too high"));
	else if (grade > 150)
		throw (Bureaucrat::GradeTooLowException("GradeTooLowException : Entered grade is too low"));
	else 
		m_grade = grade;
}


/* Getters (Accersors) */
std::string Bureaucrat::getName() const
{
	return (m_name);
}
unsigned int Bureaucrat::getGrade() const
{
	return (m_grade);
}

/* Required functions (exception handling should be required here) */
void Bureaucrat::incGrade(unsigned int inc)
{
	if (inc >= m_grade || inc < 0 )
		throw (Bureaucrat::GradeTooHighException("GradeTooHighException : Resulted value is too high or invalid."));
	else 
		m_grade = m_grade - inc;
	
}
void Bureaucrat::decGrade(unsigned int dec)
{
	if (dec + m_grade > 150  || dec < 0 )
		throw (Bureaucrat::GradeTooLowException("GradeTooLowException : Resulted value is too low or invalid."));
	else 
		m_grade = m_grade + dec;
}

/* Required function */
void Bureaucrat::executeForm(AForm const & form) const
{
	try
	{
		form.execute(*this);
	}
	catch (AForm::GradeTooLowException &e)
	{
		std::cerr << e.what() << std::endl;
		return ;
	}
	std::cout << m_name << " executed " << form.getName() << std::endl;
}

/* Exception class GradeTooHighException*/
Bureaucrat::GradeTooHighException::GradeTooHighException(std::string err_msg) 
: m_err_msg(err_msg) 
{	
}

Bureaucrat::GradeTooHighException::~GradeTooHighException() throw()
{
}

const char* Bureaucrat::GradeTooHighException::what() const throw()
{
	return (m_err_msg.c_str());
}

/* Exception class GradeTooLowException*/
Bureaucrat::GradeTooLowException::GradeTooLowException(std::string err_msg) 
: m_err_msg(err_msg) 
{	
}

Bureaucrat::GradeTooLowException::~GradeTooLowException() throw()
{
}

const char* Bureaucrat::GradeTooLowException::what() const throw()
{
	return (m_err_msg.c_str());
}

/* Overloaded funciton */
std::ostream& operator<<(std::ostream &os, const Bureaucrat& other)
{
	os << other.getName() << ", bureaucrat grade " << other.getGrade() << std::endl;
	return (os);
}