/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 17:53:08 by syee              #+#    #+#             */
/*   Updated: 2026/12/29 20:23:46 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <string>
#include <iostream>
#include <exception>
#include <cstring>

class AForm;

class Bureaucrat {

	private :
		const std::string m_name;
		unsigned int m_grade;
	
	public :
		/* OCF */
		Bureaucrat();
		~Bureaucrat();
		Bureaucrat(const Bureaucrat& other);
		Bureaucrat& operator=(const Bureaucrat& other);
		
		/* Overloaded Constructor*/
		Bureaucrat(std::string name , unsigned int grade);
		
		/*Getters (Accersors)*/
		//cosnt specified to be used in overloaded << , will reject non const values
		std::string getName() const;
		unsigned int getGrade() const;
		
		/* Required functions*/
		void incGrade(unsigned int inc);
		void decGrade(unsigned int dec);
		/* Required functions ex02*/
		void executeForm(AForm const & form) const;
		
		/* Exceptions */
		class GradeTooHighException : public std::exception{
			private :
				std::string m_err_msg;
				
			public : 
				GradeTooHighException(std::string err_msg);
				~GradeTooHighException() throw(); //destructors are not allowed to throw exceptions based on its virtual blueprint
				const char* what() const throw(); //the return type is defined by exception
		};
		
		class GradeTooLowException : public std::exception{
			private :
				std::string m_err_msg;
				
			public : 
				GradeTooLowException(std::string err_msg);
				~GradeTooLowException() throw();
				const char * what() const throw();
		};
	
};

/* returns an on ostream object */
std::ostream& operator<<(std::ostream &os, const Bureaucrat& other);

#endif