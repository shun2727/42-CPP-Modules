/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 18:15:35 by syee              #+#    #+#             */
/*   Updated: 2026/12/27 21:33:24 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

/* OCF */

Bureaucrat::Bureaucrat() :
m_name(""), 
m_err_msg(NULL),
m_grade(1)
{
	
}

Bureaucrat::~Bureaucrat()
{
	delete[] m_err_msg;
	std::cout << "Bureaucrat destructor called " << std::endl;
}

Bureaucrat::Bureaucrat(const Bureaucrat& other) :  
m_name(other.m_name),
m_grade(other.m_grade)
{
	delete[] m_err_msg;
	if (other.m_err_msg)
	{
		m_err_msg = new char[std::strlen(other.m_err_msg) + 1]; 
		std::strcpy(m_err_msg, other.m_err_msg);
	}
	else
		m_err_msg = NULL;
}

/*
	Should i reconstruct to assign the name?
*/
Bureaucrat& Bureaucrat::operator=(const Bureaucrat& other)
{
	if (this != &other)
	{
		delete[] m_err_msg;
		if (other.m_err_msg)
		{
			m_err_msg = new char[std::strlen(other.m_err_msg) + 1]; 
			std::strcpy(m_err_msg, other.m_err_msg);
		}
		else
			m_err_msg = NULL;
		m_grade = other.m_grade;
	}
	return (*this);
}

/* Overloaded Constructor*/
Bureaucrat::Bureaucrat(int grade)
{
	if (grade < 1)
		throw (Bureaucrat::GradeTooHighException("Grade is" + (char)grade));
	else if (grade > 150)
		throw (Bureaucrat::GradeTooLowException("Grade is" + (char)grade));
	else 
		m_grade = grade;
}

/*
	If the variable is a const it should be declared via member initializaiton
*/
Bureaucrat::Bureaucrat(std::string name) : 
m_name(name)
{
}

/*Getters (Accersors)*/
std::string Bureaucrat::getName()
{
	return (m_name);
}
int Bureaucrat::getGrade()
{
	return (m_grade);
}

/* Required functions (exception handling should be required here) */
void Bureaucrat::incGrade(int inc)
{

}
void Bureaucrat::decGrade(int dec)
{

}

/* Exception */
Bureaucrat Bureaucrat::GradeTooHighException(std::string err_msg)
{
	return (Bureaucrat(err_msg));
}

Bureaucrat Bureaucrat::GradeTooLowException(std::string err_msg)
{
	return (Bureaucrat(err_msg));
}

const char* Bureaucrat::what() const throw()
{
	return (this->m_err_msg);
}

/* Overloaded funciton */
std::ostream& operator<<(const Bureaucrat& other, std::ostream os)
{

}