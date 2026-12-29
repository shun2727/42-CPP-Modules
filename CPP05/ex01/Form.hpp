/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: syee <syee@student.42kl.edu.my>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 13:21:01 by syee              #+#    #+#             */
/*   Updated: 2026/12/29 15:20:46 by syee             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
#define FORM_HPP


#include <string>
#include <iostream>

class Bureaucrat;

class Form {
	
	private :
		const 	std::string m_name;
		const 	unsigned int m_sign_grade;
		const 	unsigned int m_exec_grade;
		bool	m_signed_status;
	
	public :
		/* OCF */
		Form();
		~Form();
		Form(const Form& other);
		Form& operator=(const Form& other);
		
		/* Overloaded Constructor*/
		Form(std::string name , unsigned int sign_grade, unsigned int exec_grade);
		
		/*Getters (Accersors)*/
		//cosnt specified to be used in overloaded << , will reject non const values
		std::string getName() const;
		unsigned int getSignGrade() const;
		unsigned int getExecGrade() const;
		bool getSignedStatus() const;
		
		/* Required functions*/
		void beSigned(const Bureaucrat& bureaucrat);
		
		/* Exceptions */
		class GradeTooHighException : public std::exception{
			private :
				std::string m_err_msg;
				
			public : 
				GradeTooHighException(std::string err_msg); //checks if the constructed and given grade is too high (0 and below)
				~GradeTooHighException() throw();
				const char* what() const throw();
		};
		
		class GradeTooLowException : public std::exception{
			private :
				std::string m_err_msg;
				
			public : 
				GradeTooLowException(std::string err_msg); //checks if the constructed and given grade is too high (0 and below)
				~GradeTooLowException() throw();
				const char * what() const throw();
		};	
};

std::ostream& operator<<(std::ostream &os, const Form& other);
 
#endif